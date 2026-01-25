#include <stdlib.h>
#include <string.h>
#include "context.h"

Obj* allocate_object(CTX *c, size_t size, ObjType type) {
  Obj* object = (Obj*)malloc(size);
  object->type = type;
  object->is_marked = false;
  object->next = c->objects;
  c->objects = object;
  return object;
}

ObjString* allocate_string(CTX *c, char* chars, int length, uint32_t hash) {
    ObjString* string = (ObjString*)allocate_object(c, sizeof(ObjString), OBJ_STRING);
    string->length = length;
    string->chars = chars;
    string->hash = hash;
    table_set(&c->strings, string, (VALUE) {
        .type = NIL,
        .value.nil = 0,
    });
    return string;
}


ObjString* table_find_string(Table *table, const char* chars, int length, uint32_t hash) {
    if (table->count == 0) return NULL;

    uint32_t index = hash & (table->capacity - 1);
    for (;;) {
        Entry* entry = &table->entries[index];
        if (entry->key == NULL) {
            if (entry->value.type == NIL) return NULL;
        } else if (entry->key->length == length && 
                   entry->key->hash == hash && 
                   strcmp(entry->key->chars, chars) == 0) {
            return entry->key;
        }
        index = (index + 1) & (table->capacity - 1);
    }
}

static uint32_t hash_string(const char* key, int length) {
    uint32_t hash = 2166136261u;
    for (int i = 0; i < length; i++) {
        hash ^= (uint8_t)key[i];
        hash *= 16777619;
    }
    return hash;
}

ObjString* copy_string(CTX * c, const char* chars, int length) {
    uint32_t hash = hash_string(chars, length);
    ObjString *existing = table_find_string(&c->strings, chars, length, hash);
    if (existing != NULL) {
        return existing;
    }
    char *heap_chars = strdup(chars);
    return allocate_string(c, heap_chars, length, hash);
}

ObjString* take_string(CTX * c, char* chars, int length) {
    uint32_t hash = hash_string(chars, length);
    ObjString *existing = table_find_string(&c->strings, chars, length, hash);
    if (existing != NULL) {
        free(chars);
        return existing;
    }
    return allocate_string(c, chars, length, hash);
}

#define TABLE_MAX_LOAD 0.75

void init_table(Table *table) {
    table->count = 0;
    table->capacity = 0;
    table->entries = NULL;
}

void free_table(Table *table) {
    free(table->entries);
    init_table(table);
}


static Entry* find_entry(Entry* entries, int capacity, ObjString* key) {
    uint32_t index = key->hash & (capacity - 1);
    Entry* tombstone = NULL;
    for (;;) {
        Entry* entry = &entries[index];
        if (entry->key == NULL) {
            if (entry->value.type == NIL) {
                return tombstone != NULL ? tombstone : entry;
            } else {
                if (tombstone == NULL) tombstone = entry;
            }
        } else if (entry->key == key) {
            return entry;
        }
        index = (index + 1) & (capacity - 1);
    }
}

static void adjust_capacity(Table *table, int capacity) {
    Entry *entries = malloc(capacity * sizeof(Entry));
    for (int i = 0; i < capacity; i++) {
        entries[i].key = NULL;
        entries[i].value = (VALUE) {
            .type = NIL,
            .value.nil = 0,
        };
    }

    table->count = 0;
    for (int i = 0; i < table->capacity; i++) {
        Entry* entry = &table->entries[i];
        if (entry->key == NULL) continue;

        Entry* dest = find_entry(entries, capacity, entry->key);
        dest->key = entry->key;
        dest->value = entry->value;
        table->count++;
    }

    free(table->entries);

    table->entries = entries;
    table->capacity = capacity;
}


bool table_set(Table *table, ObjString *key, VALUE value) {
    if (table->count + 1 > table->capacity * TABLE_MAX_LOAD) {
        uint32_t capacity;
        if (table->capacity < 8) {
            capacity = 8;
        } else {
            capacity = table->capacity * 2;
        }
        adjust_capacity(table, capacity);
    }

    Entry* entry = find_entry(table->entries, table->capacity, key);
    bool is_new_key = entry->key == NULL;
    if (is_new_key && entry->value.type == NIL) table->count++;

    entry->key = key;
    entry->value = value;
    return is_new_key;
}

bool table_get(Table *table, ObjString *key, VALUE *value) {
    if (table->entries == NULL) return false;

    Entry* entry = find_entry(table->entries, table->capacity, key);
    if (entry->key == NULL) return false;

    *value = entry->value;
    return true;
}

bool table_delete(Table *table, ObjString *key) {
    if (table->count == 0) return false;

    Entry* entry = find_entry(table->entries, table->capacity, key);
    if (entry->key == NULL) return false;

    entry->key = NULL;
    entry->value = (VALUE) {
        .type = BOOLEAN,
        .value.boolean = true,
    };
    return true;
}

void table_add_all(Table* from, Table* to) {
    for (int i = 0; i < from->capacity; i++) {
        Entry* entry = &from->entries[i];
        if (entry->key == NULL) continue;
        table_set(to, entry->key, entry->value);
    }
}

ObjFunction* create_function(CTX * c, uint32_t arity, struct Node *body, uint32_t upvalue_count) {
    ObjFunction* function = (ObjFunction*)allocate_object(c, sizeof(ObjFunction), OBJ_FUNCTION);
    function->arity = arity;
    function->body = body;
    function->upvalue_count = upvalue_count;
    return function;
}

ObjClosure* create_closure(CTX * c, ObjFunction* function) {
    uint32_t upvalue_count = function->upvalue_count;
    ObjUpvalue** upvalues = malloc(sizeof(ObjUpvalue*) * upvalue_count);
    for (int i = 0; i < upvalue_count; i++) {
        upvalues[i] = NULL;
    }
    ObjClosure* closure = (ObjClosure*)allocate_object(c, sizeof(ObjClosure), OBJ_CLOSURE);
    closure->function = function;
    closure->upvalues = upvalues;
    closure->upvalue_count = upvalue_count;
    return closure;
}

ObjUpvalue* create_upvalue(CTX * c, VALUE *slot) {
    ObjUpvalue* upvalue = (ObjUpvalue*)allocate_object(c, sizeof(ObjUpvalue), OBJ_UPVALUE);
    upvalue->location = slot;
    upvalue->closed = (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
    upvalue->next = NULL;
    return upvalue;
}

ObjClass* create_class(CTX * c, ObjString *name) {
    ObjClass* klass = (ObjClass*)allocate_object(c, sizeof(ObjClass), OBJ_CLASS);
    klass->name = name;
    klass->superclass = NULL;
    init_table(&klass->methods);
    return klass;
}

ObjInstance* create_instance(CTX * c, ObjClass *klass) {
    ObjInstance* instance = (ObjInstance*)allocate_object(c, sizeof(ObjInstance), OBJ_INSTANCE);
    instance->klass = klass;
    init_table(&instance->fields);
    return instance;
}

ObjBoundMethod* create_bound_method(CTX * c, VALUE receiver, ObjClosure *method) {
    ObjBoundMethod* bound = (ObjBoundMethod*)allocate_object(c, sizeof(ObjBoundMethod), OBJ_BOUND_METHOD);
    bound->receiver = receiver;
    bound->method = method;
    return bound;
}

void init_ctx(CTX *c) {
    c->objects = NULL;
    c->globals = malloc(sizeof(Table));
    c->sp = 0;
    c->frame_count = 1;
    c->frames[0].slots = c->locals;
    c->frames[0].closure = NULL;
    init_table(c->globals);
    init_table(&c->strings);
    c->upvalue_count = 0;
    c->open_upvalues = NULL;
    c->init_string = NULL;
    c->arg_base = NULL;
    c->init_string = copy_string(c, "init", 4);
}

#include <stdbool.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

#define MAX_INT8 256
#define MAX_FRAME 64

struct Node;

typedef enum ObjType {
    OBJ_STRING,
    OBJ_FUNCTION,
    OBJ_CLOSURE,
    OBJ_UPVALUE,
    OBJ_CLASS,
    OBJ_INSTANCE,
    OBJ_BOUND_METHOD,
} ObjType;

typedef struct Obj {
    ObjType type;
    bool is_marked;
    struct Obj *next;
} Obj;

typedef struct ObjString {
    Obj obj;
    int length;
    char *chars;
    uint32_t hash;
} ObjString;

typedef struct ObjFunction {
    Obj obj;
    struct Node *body;
    uint32_t arity;
    uint32_t upvalue_count;
} ObjFunction;



typedef enum ValueType {
    NUM,
    OBJ,
    BOOLEAN,
    NIL
} ValueType;

typedef struct Value {
    union {
        double num;
        Obj* obj;
        bool boolean;
        uint32_t nil;
    } value;
    ValueType type;
} VALUE;

typedef struct ObjUpvalue {
    Obj obj;
    VALUE* location;
    VALUE closed;
    struct ObjUpvalue* next;
} ObjUpvalue;

typedef struct Upvalue {
    uint8_t index;
    bool is_local;
} Upvalue;

typedef struct ObjClosure {
    Obj obj;
    ObjFunction* function;
    ObjUpvalue** upvalues;
    uint32_t upvalue_count;
} ObjClosure;

typedef struct LocalState{
    char* name;
    uint32_t depth;
    bool is_captured;
    bool is_local_function;
    struct Node* body;
} LocalState;

typedef struct ClassCompileState {
    struct ClassCompileState* enclosing;
    bool has_superclass;
} ClassCompileState;

typedef struct Entry {
    ObjString* key;
    VALUE value;
} Entry;

typedef struct Table {
    int count;
    int capacity;
    Entry* entries;
} Table;

typedef struct ObjClass {
    Obj obj;
    ObjString *name;
    struct ObjClass *superclass;
    Table methods;
} ObjClass;

typedef struct ObjInstance {
    Obj obj;
    ObjClass *klass;
    Table fields;
} ObjInstance;

typedef struct ObjBoundMethod {
    Obj obj;
    VALUE receiver;
    ObjClosure *method;
} ObjBoundMethod;

typedef struct CallFrame {
    ObjClosure *closure;
    VALUE *slots;
} CallFrame;

void init_table(Table* table);
bool table_set(Table* table, ObjString* key, VALUE value);
bool table_get(Table* table, ObjString* key, VALUE* value);
bool table_delete(Table* table, ObjString* key);
void table_add_all(Table* from, Table* to);


struct lox_option {
    // language
    bool static_lang;

    // exec mode
    bool compile_only;
    bool pg_mode;
    bool no_compiled_code;
    bool no_generate_specialized_code;
    bool record_all;

    // misc
    bool quiet;
};

extern struct lox_option OPTION;


typedef struct CTX_struct {
    Table *globals;
    Obj *objects;
    Table strings;
    ObjUpvalue* open_upvalues;
    uint32_t frame_count;
    uint32_t sp;
    CallFrame frames[MAX_FRAME];
    VALUE locals[MAX_INT8 * MAX_FRAME];
    bool is_captured[MAX_INT8 * MAX_FRAME];
    ObjString* init_string;
    VALUE* arg_base;

    // Tmps
    Upvalue upvalues_[MAX_INT8];
    uint32_t upvalue_count;
} CTX;

void init_ctx(CTX *c);

Obj* allocate_object(CTX *c, size_t size, ObjType type);
ObjString* allocate_string(CTX *c, char* chars, int length, uint32_t hash);
ObjString* copy_string(CTX * c, const char* chars, int length);
ObjString* take_string(CTX * c, char* chars, int length);
ObjFunction* create_function(CTX * c, uint32_t arity, struct Node *body, uint32_t upvalue_count);
ObjClosure* create_closure(CTX * c, ObjFunction* function);
ObjUpvalue* create_upvalue(CTX * c, VALUE *slot);
ObjClass* create_class(CTX * c, ObjString *name);
ObjInstance* create_instance(CTX * c, ObjClass *klass);
ObjBoundMethod* create_bound_method(CTX * c, VALUE receiver, ObjClosure *method);

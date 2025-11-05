#include <stdbool.h>
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>


typedef enum {
    OBJ_STRING,
} ObjType;

typedef struct Obj {
    ObjType type;
    struct Obj *next;
} Obj;

typedef struct {
    Obj obj;
    int length;
    char *chars;
} ObjString;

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



struct naruby_option {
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

extern struct naruby_option OPTION;
typedef uint64_t state_serial_t;

struct function_entry {
    const char *name;
    struct Node *body;
    unsigned int params_cnt;
    unsigned int locals_cnt;
};

struct callcache {
    state_serial_t serial;
    struct Node *body;
};

typedef VALUE (*builtin_func_ptr)(void);
typedef VALUE (*builtin_func1_ptr)(VALUE);
typedef VALUE (*builtin_func2_ptr)(VALUE, VALUE);
typedef VALUE (*builtin_func3_ptr)(VALUE, VALUE, VALUE);
typedef VALUE (*builtin_func4_ptr)(VALUE, VALUE, VALUE, VALUE);

typedef struct builtin_func {
    builtin_func_ptr func;
    const char *name;
    const char *func_name;
    bool have_src;
} builtin_func_t;


typedef struct CTX_struct {
    VALUE *env;
    VALUE *fp;
    Obj *objects;
    unsigned int func_set_cnt;
    struct function_entry *func_set;
    state_serial_t serial;
} CTX;

Obj* allocate_object(CTX *c, size_t size, ObjType type);
ObjString* allocate_string(CTX *c, char* chars, int length);
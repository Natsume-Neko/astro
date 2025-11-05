#include "context.h"

typedef struct {
    ObjString* key;
    VALUE value;
} Entry;

typedef struct {
    int count;
    int capacity;
    Entry* entries;
} Table;
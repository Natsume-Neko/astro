// This file is auto-generated from node.def.
#define EVAL_ARG(c, n) (*n##_dispatcher)(c, n)

/* ---------------------------------Helper functions--------------------------------- */

static bool check_ret(VALUE val) {
    if (val.type != NIL || val.value.nil == 1) { // Only happens in return statement
        return true;
    }
    return false;
}

static bool check_break(VALUE val) {
    if (val.type == NIL && val.value.nil == 2) { // Only happens in break statement
        return true;
    }
    return false;
}

static bool check_string(VALUE val) {
    if (val.type == OBJ && val.value.obj->type == OBJ_STRING) {
        return true;
    }
    return false;
}

static bool check_function(VALUE val) {
    if (val.type == OBJ && val.value.obj->type == OBJ_FUNCTION) {
        return true;
    }
    return false;
}

static bool check_closure(VALUE val) {
    if (val.type == OBJ && val.value.obj->type == OBJ_CLOSURE) {
        return true;
    }
    return false;
}

static bool check_class(VALUE val) {
    if (val.type == OBJ && val.value.obj->type == OBJ_CLASS) {
        return true;
    }
    return false;
}

static bool check_instance(VALUE val) {
    if (val.type == OBJ && val.value.obj->type == OBJ_INSTANCE) {
        return true;
    }
    return false;
}

static bool check_bound_method(VALUE val) {
    if (val.type == OBJ && val.value.obj->type == OBJ_BOUND_METHOD) {
        return true;
    }
    return false;
}

static ObjUpvalue* capture_upvalue(CTX * restrict c, VALUE* val) {
    ObjUpvalue* prev_upvalue = NULL;
    ObjUpvalue* upvalue = c->open_upvalues;
    while (upvalue != NULL && upvalue->location > val) {
        prev_upvalue = upvalue;
        upvalue = upvalue->next;
    }
    if (upvalue != NULL && upvalue->location == val) {
        return upvalue;
    }

    ObjUpvalue* created_upvalue = create_upvalue(c, val);
    created_upvalue->next = upvalue;
    if (prev_upvalue == NULL) {
        c->open_upvalues = created_upvalue;
    } else {
        prev_upvalue->next = created_upvalue;
    }
    return created_upvalue;
}

static void close_upvalues(CTX * restrict c, VALUE* val) {
    while (c->open_upvalues != NULL && c->open_upvalues->location >= val) {
        ObjUpvalue* upvalue = c->open_upvalues;
        c->open_upvalues = upvalue->next;
        upvalue->closed = *upvalue->location;
        upvalue->location = &upvalue->closed;
    }
}

/* ---------------------------------------------------------------------------------- */

static VALUE
EVAL_node_seq(CTX * restrict c,  NODE * restrict n, NODE * head, node_dispatcher_func_t head_dispatcher, NODE * next, node_dispatcher_func_t next_dispatcher)
{
    VALUE val = EVAL_ARG(c, head);
    if (check_ret(val) || check_break(val)) {
        return val;
    }
    return EVAL_ARG(c, next);
}

static VALUE
EVAL_node_scope(CTX * restrict c,  NODE * restrict n, uint32_t env_size, NODE * body, node_dispatcher_func_t body_dispatcher, NODE * capture, node_dispatcher_func_t capture_dispatcher)
{
    c->sp += env_size;
    VALUE val = EVAL_ARG(c, body);
    EVAL_ARG(c, capture);
    for (int i = 0; i < env_size; i++) {
        c->sp -= 1;
        if (c->is_captured[c->sp]) {
            close_upvalues(c, c->locals + c->sp);
        }
    }
    return val;
}

static VALUE
EVAL_node_set_capture(CTX * restrict c,  NODE * restrict n, uint32_t index, uint32_t is_captured)
{
    c->is_captured[c->sp - index - 1] = (bool)is_captured;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_var_declaration_global(CTX * restrict c,  NODE * restrict n, char * ident, NODE * init, node_dispatcher_func_t init_dispatcher)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE init_val = EVAL_ARG(c, init);
    table_set(c->globals, str, init_val);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_var_declaration_local(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * init, node_dispatcher_func_t init_dispatcher)
{
    VALUE init_val = EVAL_ARG(c, init);
    c->frames[c->frame_count - 1].slots[index] = init_val;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_args(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * val, node_dispatcher_func_t val_dispatcher)
{
    VALUE val_val = EVAL_ARG(c, val);
    c->locals[c->sp + index] = val_val;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}


static VALUE
EVAL_node_if(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * then_node, node_dispatcher_func_t then_node_dispatcher, NODE * else_node, node_dispatcher_func_t else_node_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    // asm("# before-if");
    if (cond_val.type == BOOLEAN) {
        // asm("# after-if-boolean");
        if (cond_val.value.boolean) {
            VALUE val = EVAL_ARG(c, then_node);
            if (check_ret(val) || check_break(val)) {
                return val;
            }
            return (VALUE) {
                .type = NIL,
                .value.nil = 0,
            };
        } else {
            if (else_node) {
                VALUE val = EVAL_ARG(c, else_node);
                if (check_ret(val) || check_break(val)) {
                    return val;
                }
            }
            return (VALUE) {
                .type = NIL,
                .value.nil = 0,
            };
        }
    } else {
        printf("The condition must be a boolean\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_while(CTX * restrict c,  NODE * restrict n, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * body, node_dispatcher_func_t body_dispatcher)
{
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type != BOOLEAN) {
        printf("The condition must be a boolean\n");
        exit(1); // TODO: Error handling
    }
    while (cond_val.value.boolean) {
        VALUE val = EVAL_ARG(c, body);
        if (check_ret(val)) {
            return val;
        }
        if (check_break(val)) {
            break;
        }
        cond_val = EVAL_ARG(c, cond);
        if (cond_val.type != BOOLEAN) {
            printf("The condition must be a boolean\n");
            exit(1); // TODO: Error handling
        }
    }
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_for(CTX * restrict c,  NODE * restrict n, NODE * init, node_dispatcher_func_t init_dispatcher, NODE * cond, node_dispatcher_func_t cond_dispatcher, NODE * inc, node_dispatcher_func_t inc_dispatcher, NODE * body, node_dispatcher_func_t body_dispatcher, NODE * capture, node_dispatcher_func_t capture_dispatcher)
{
    EVAL_ARG(c, init);
    c->sp += 1;
    VALUE cond_val = EVAL_ARG(c, cond);
    if (cond_val.type == BOOLEAN) {
        while (cond_val.value.boolean) {
            VALUE val = EVAL_ARG(c, body);
            if (check_ret(val)) {
                EVAL_ARG(c, capture);
                return val;
            }
            if (check_break(val)) {
                break;
            }
            EVAL_ARG(c, inc);
            cond_val = EVAL_ARG(c, cond);
            if (cond_val.type != BOOLEAN) {
                printf("The condition must be a boolean\n");
                exit(1); // TODO: Error handling
            }
        }
    } else {
        printf("The condition must be a boolean\n");
        exit(1); // TODO: Error handling
    }
    EVAL_ARG(c, capture);
    c->sp -= 1;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_clock(CTX * restrict c,  NODE * restrict n, uint32_t _)
{
    clock_t now = clock();
    int32_t millis = (int32_t)((now * 1000) / CLOCKS_PER_SEC);
    return (VALUE) {
        .type = NUM,
        .value.num = millis,
    };
}

static VALUE
EVAL_node_print(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        printf("%d\n", arg_val.value.num);
    } else if (arg_val.type == OBJ) {
        if (arg_val.value.obj->type == OBJ_STRING) {
            ObjString *str = (ObjString*)arg_val.value.obj;
            printf("%s\n", str->chars);
        } else if (arg_val.value.obj->type == OBJ_FUNCTION) {
            printf("<function>\n");
        } else if (arg_val.value.obj->type == OBJ_CLOSURE) {
            printf("<closure>\n");
        } else if (arg_val.value.obj->type == OBJ_CLASS) {
            printf("<class>: %s\n", ((ObjClass*)arg_val.value.obj)->name->chars);
        } else if (arg_val.value.obj->type == OBJ_INSTANCE) {
            printf("<instance>: %s\n", ((ObjInstance*)arg_val.value.obj)->klass->name->chars);
        } else if (arg_val.value.obj->type == OBJ_BOUND_METHOD) {
            printf("<method>\n");
        } else {
            printf("No such object print logic!\n");
            exit(1); // TODO: Other Obj printing
        }
    } else if (arg_val.type == BOOLEAN) {
        printf("%s\n", arg_val.value.boolean ? "true" : "false");
    } else if (arg_val.type == NIL) {
        printf("nil\n");
    } else {
        printf("No such value print logic!\n");
        exit(1); // TODO: Error handling
    }
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_return(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    if (c->frame_count == 1) {
        printf("Cannot return from top scope\n");
        exit(1); // TODO: Error handling
    }
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NIL) {
        arg_val.value.nil = 1;
    }
    return arg_val;
}

static VALUE
EVAL_node_break(CTX * restrict c,  NODE * restrict n, int32_t _)
{
    return (VALUE) {
        .type = NIL,
        .value.nil = 2,
    };
}

static VALUE
EVAL_node_expr_stmt(CTX * restrict c,  NODE * restrict n, NODE * expr, node_dispatcher_func_t expr_dispatcher)
{
    EVAL_ARG(c, expr);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_get_property(CTX * restrict c,  NODE * restrict n, NODE * obj, node_dispatcher_func_t obj_dispatcher, char * name)
{
    VALUE obj_val = EVAL_ARG(c, obj);
    if (check_instance(obj_val)) {
        ObjInstance *instance = (ObjInstance*)obj_val.value.obj;
        ObjString *str = take_string(c, name, strlen(name));
        VALUE val;
        if (table_get(&instance->fields, str, &val)) {
            return val;
        } else {
            ObjClass *klass = instance->klass;
            if (table_get(&klass->methods, str, &val)) {
                Obj *bound = (Obj*)create_bound_method(c, obj_val, (ObjClosure*)val.value.obj);
                return (VALUE) {
                    .type = OBJ,
                    .value.obj = bound
                };
            }
            printf("Cannot find the property: %s, in instance: %s\n", name, klass->name->chars);
            exit(1); // TODO: Error handling
        }
    } else {
        printf("Must get from an instance!\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_get_super(CTX * restrict c,  NODE * restrict n, NODE * obj, node_dispatcher_func_t obj_dispatcher, char * name)
{
    VALUE obj_val = EVAL_ARG(c, obj);
    if (!check_instance(obj_val)) {
        printf("Must get super from an instance!\n");
        exit(1); // TODO: Error handling
    }
    ObjInstance *instance_obj = (ObjInstance*)obj_val.value.obj;
    ObjClass *super_class_obj = instance_obj->klass ? instance_obj->klass->superclass : NULL;
    if (!super_class_obj) {
        printf("Cannot find the superclass for get_super\n");
        exit(1); // TODO: Error handling
    }
    ObjString *str = take_string(c, name, strlen(name));
    VALUE val;
    if (table_get(&super_class_obj->methods, str, &val)) {
        Obj* bound = (Obj*)create_bound_method(c, obj_val, (ObjClosure*)val.value.obj);
        return (VALUE) {
            .type = OBJ,
            .value.obj = bound
        };
    } else {
        printf("Cannot find the property: %s, in super class: %s\n", name, super_class_obj->name->chars);
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_set_property(CTX * restrict c,  NODE * restrict n, NODE * obj, node_dispatcher_func_t obj_dispatcher, char * name, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    VALUE obj_val = EVAL_ARG(c, obj);
    if (check_instance(obj_val)) {
        ObjInstance *instance = (ObjInstance*)obj_val.value.obj;
        ObjString *str = take_string(c, name, strlen(name));
        VALUE value_val = EVAL_ARG(c, value);
        table_set(&instance->fields, str, value_val);
        return value_val;
    } else {
        printf("Must set to an instance!\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_method_declaration(CTX * restrict c,  NODE * restrict n, char * name, NODE * body, node_dispatcher_func_t body_dispatcher, NODE * klass, node_dispatcher_func_t klass_dispatcher)
{
    VALUE klass_val = EVAL_ARG(c, klass);
    ObjClass *klass_obj = (ObjClass*)klass_val.value.obj;
    VALUE body_val = EVAL_ARG(c, body);
    ObjString *str = take_string(c, name, strlen(name));
    table_set(&(klass_obj->methods), str, body_val);
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_ident_global(CTX * restrict c,  NODE * restrict n, char * ident)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE val;
    if (table_get(c->globals, str, &val)) {
        return val;
    } else {
        printf("Cannot find the variable: %s, in GLOBAL\n", ident);
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_ident_local(CTX * restrict c,  NODE * restrict n, uint32_t index)
{
    VALUE val = c->frames[c->frame_count - 1].slots[index];
    // printf("DEBUG: local val type: %d\n", val.type);
    // printf("DEBUG: idx: %d\n", index);
    // printf("DEBUG: diff: %ld\n", c->frames[c->frame_count - 1].slots - c->locals);
    return val;
}

static VALUE
EVAL_node_ident_upvalue(CTX * restrict c,  NODE * restrict n, uint32_t index)
{
    VALUE val = *(c->frames[c->frame_count - 1].closure->upvalues[index]->location);
    // printf("DEBUG: upvalue val type: %d\n", val.type);
    return val;
}


static VALUE
EVAL_node_call(CTX * restrict c,  NODE * restrict n, NODE * callee, node_dispatcher_func_t callee_dispatcher, uint32_t arg_count, NODE * args, node_dispatcher_func_t args_dispatcher)
{
    VALUE callee_val = EVAL_ARG(c, callee);
    if (check_closure(callee_val)) {
        ObjClosure *closure = (ObjClosure*)callee_val.value.obj;
        ObjFunction *function = closure->function;
        if (arg_count != function->arity) {
            printf("Wrong number of arguments, in function call!\n");
            exit(1); // TODO: Error handling
        }
        if (arg_count != 0) {
            EVAL_ARG(c, args);
        }
        c->frame_count++;
        if (c->frame_count >= 64) {
            printf("Call stack too deep!\n");
            exit(1); // TODO: Error handling
        }
        c->frames[c->frame_count - 1].slots = &c->locals[c->sp];
        c->frames[c->frame_count - 1].closure = closure;
        // printf("DEBUG: sp: %d\n", c->sp);
        VALUE ret_val = EVAL(c, function->body);
        c->frame_count--;
        return ret_val;
    } else if (check_bound_method(callee_val)) {
        ObjBoundMethod *bound_method = (ObjBoundMethod*)callee_val.value.obj;
        ObjClosure *closure = bound_method->method;
        ObjFunction *function = closure->function;
        c->locals[c->sp] = bound_method->receiver;
        // I have to repeat them because I have no way to take the arg_dispatcher
        if (arg_count != function->arity) {
            printf("Wrong number of arguments, in function call!\n");
            exit(1); // TODO: Error handling
        }
        if (arg_count != 0) {
            EVAL_ARG(c, args);
        }
        c->frame_count++;
        if (c->frame_count >= 64) {
            printf("Call stack too deep!\n");
            exit(1); // TODO: Error handling
        }
        c->frames[c->frame_count - 1].slots = &c->locals[c->sp];
        c->frames[c->frame_count - 1].closure = closure;
        // printf("DEBUG: sp: %d\n", c->sp);
        VALUE ret_val = EVAL(c, function->body);
        c->frame_count--;
        return ret_val;
    } else if (check_class(callee_val)) {
        ObjClass *klass = (ObjClass*)callee_val.value.obj;
        Obj* instance = (Obj*)create_instance(c, klass);
        VALUE initializer;
        if (table_get(&klass->methods, c->init_string, &initializer)) {
            ObjClosure *closure = (ObjClosure*)initializer.value.obj;
            ObjFunction *function = closure->function;
            c->locals[c->sp] = (VALUE) {
                .type = OBJ,
                .value.obj = instance
            };
            if (arg_count != function->arity) {
                printf("Wrong number of arguments, in function call!\n");
                exit(1); // TODO: Error handling
            }
            if (arg_count != 0) {
                EVAL_ARG(c, args);
            }
            c->frame_count++;
            if (c->frame_count >= 64) {
                printf("Call stack too deep!\n");
                exit(1); // TODO: Error handling
            }
            c->frames[c->frame_count - 1].slots = &c->locals[c->sp];
            c->frames[c->frame_count - 1].closure = closure;
            // printf("DEBUG: sp: %d\n", c->sp);
            EVAL(c, function->body);
            c->frame_count--;
        } else if (arg_count != 0) {
            printf("Expected arg count: 0, but found %d\n", arg_count);
            exit(1); // TODO: Error handling
        }
        return (VALUE) {
            .type = OBJ,
            .value.obj = instance
        };
    } else {
        // printf("DEBUG: callee_val type: %d\n", callee_val.type);
        printf("Callee must be a function/closure!\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_invoke(CTX * restrict c,  NODE * restrict n, NODE * instance, node_dispatcher_func_t instance_dispatcher, char * name, uint32_t arg_count, NODE * args, node_dispatcher_func_t args_dispatcher)
{
    VALUE instance_val = EVAL_ARG(c, instance);
    if (check_instance(instance_val)) {
        ObjInstance *instance_obj = (ObjInstance*)instance_val.value.obj;
        ObjString *str = take_string(c, name, strlen(name));
        VALUE method_val;
        if (!table_get(&instance_obj->fields, str, &method_val)) {
            if (!table_get(&instance_obj->klass->methods, str, &method_val)) {
                printf("Cannot find the method: %s, in instance: %s\n", name, instance_obj->klass->name->chars);
                exit(1); // TODO: Error handling
            }
        }
        ObjClosure *closure = (ObjClosure*)method_val.value.obj;
        ObjFunction *function = closure->function;
        c->locals[c->sp] = instance_val;
        if (arg_count != function->arity) {
            printf("Wrong number of arguments, in function call!\n");
            exit(1); // TODO: Error handling
        }
        if (arg_count != 0) {
            EVAL_ARG(c, args);
        }
        c->frame_count++;
        if (c->frame_count >= 64) {
            printf("Call stack too deep!\n");
            exit(1); // TODO: Error handling
        }
        c->frames[c->frame_count - 1].slots = &c->locals[c->sp];
        c->frames[c->frame_count - 1].closure = closure;
        // printf("DEBUG: sp: %d\n", c->sp);
        VALUE ret_val = EVAL(c, function->body);
        c->frame_count--;
        return ret_val;
    } else {
        printf("Must invoke on an instance!\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_super_invoke(CTX * restrict c,  NODE * restrict n, NODE * instance, node_dispatcher_func_t instance_dispatcher, char * name, uint32_t arg_count, NODE * args, node_dispatcher_func_t args_dispatcher)
{
    VALUE instance_val = EVAL_ARG(c, instance);
    if (check_instance(instance_val)) {
        ObjInstance* instance_obj = (ObjInstance*)instance_val.value.obj;
        ObjClass* super_class_obj = instance_obj->klass ? instance_obj->klass->superclass : NULL;
        if (!super_class_obj) {
            printf("Cannot find the superclass for invoke\n");
            exit(1); // TODO: Error handling
        }
        ObjString *str = take_string(c, name, strlen(name));
        VALUE method_val;
        if (!table_get(&super_class_obj->methods, str, &method_val)) {
            printf("Cannot find the method: %s, in super class: %s\n", name, super_class_obj->name->chars);
            exit(1); // TODO: Error handling
        }
        ObjClosure *closure = (ObjClosure*)method_val.value.obj;
        ObjFunction *function = closure->function;
        c->locals[c->sp] = (VALUE) {
            .type = OBJ,
            .value.obj = (Obj *)instance_obj
        };
        if (arg_count != function->arity) {
            printf("Wrong number of arguments, in function call!\n");
            exit(1); // TODO: Error handling
        }
        if (arg_count != 0) {
            EVAL_ARG(c, args);
        }
        c->frame_count++;
        if (c->frame_count >= 64) {
            printf("Call stack too deep!\n");
            exit(1); // TODO: Error handling
        }
        c->frames[c->frame_count - 1].slots = &c->locals[c->sp];
        c->frames[c->frame_count - 1].closure = closure;
        VALUE ret_val = EVAL(c, function->body);
        c->frame_count--;
        return ret_val;
    } else {
        printf("Must invoke on an instance of a class with superclass!\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_inherit(CTX * restrict c,  NODE * restrict n, NODE * parent, node_dispatcher_func_t parent_dispatcher, NODE * child, node_dispatcher_func_t child_dispatcher)
{
    VALUE parent_val = EVAL_ARG(c, parent);
    VALUE child_val = EVAL_ARG(c, child);
    if (check_class(parent_val)) {
        ObjClass *parent_obj = (ObjClass*)parent_val.value.obj;
        ObjClass *child_obj = (ObjClass*)child_val.value.obj;
        table_add_all(&parent_obj->methods, &child_obj->methods);
        // TODO: super should resolve statically
        child_obj->superclass = parent_obj;
        return (VALUE) {
            .type = NIL,
            .value.nil = 0,
        };
    } else {
        printf("Must inherit from a class!\n");
        exit(1); // TODO: Error handling
    }
}



static VALUE
EVAL_node_num(CTX * restrict c,  NODE * restrict n, int32_t num)
{
    return (VALUE) {
        .type = NUM,
        .value.num = num
    };
}

static VALUE
EVAL_node_bool(CTX * restrict c,  NODE * restrict n, bool b)
{
    return (VALUE) {
        .type = BOOLEAN,
        .value.boolean = b
    };
}

static VALUE
EVAL_node_obj_string(CTX * restrict c,  NODE * restrict n, char * str)
{
    Obj *string = (Obj*)take_string(c, str, strlen(str));
    return (VALUE) {
        .type = OBJ,
        .value.obj = string
    };
}

static VALUE
EVAL_node_obj_class(CTX * restrict c,  NODE * restrict n, char * str)
{
    ObjString *class_name = take_string(c, str, strlen(str));
    Obj *class = (Obj*)create_class(c, class_name);
    return (VALUE) {
        .type = OBJ,
        .value.obj = class
    };
}

static VALUE
EVAL_node_obj_function(CTX * restrict c,  NODE * restrict n, uint32_t arity, NODE * body, node_dispatcher_func_t body_dispatcher, uint32_t upvalue_count)
{
    Obj *function = (Obj*)create_function(c, arity, body, upvalue_count);
    return (VALUE) {
        .type = OBJ,
        .value.obj = function
    };
}

static VALUE
EVAL_node_obj_closure(CTX * restrict c,  NODE * restrict n, NODE * function, node_dispatcher_func_t function_dispatcher, NODE * upvalues, node_dispatcher_func_t upvalues_dispatcher)
{
    VALUE function_val = EVAL_ARG(c, function);
    if (check_function(function_val)) {
        ObjFunction *function_obj = (ObjFunction*)function_val.value.obj;
        EVAL_ARG(c, upvalues);
        ObjClosure *closure = create_closure(c, function_obj);
        for (int i = 0; i < closure->upvalue_count; i++) {
            if (c->upvalues_[i].is_local) {
                closure->upvalues[i] = capture_upvalue(c, c->frames[c->frame_count - 1].slots + c->upvalues_[i].index);
            } else {
                closure->upvalues[i] = c->frames[c->frame_count - 1].closure->upvalues[c->upvalues_[i].index];
            }
        }
        c->upvalue_count = 0;
        Obj *closure_obj = (Obj*)closure;
        return (VALUE) {
            .type = OBJ,
            .value.obj = closure_obj
        };
    }
    printf("Need a function to create a closure!\n");
    exit(1); // TODO: Error handling
}

static VALUE
EVAL_node_upvalue(CTX * restrict c,  NODE * restrict n, uint32_t index, bool is_local)
{
    c->upvalues_[c->upvalue_count].is_local = is_local;
    c->upvalues_[c->upvalue_count].index = index;
    c->upvalue_count++;
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}


static VALUE
EVAL_node_nil(CTX * restrict c,  NODE * restrict n, uint32_t _)
{
    return (VALUE) {
        .type = NIL,
        .value.nil = 0,
    };
}

static VALUE
EVAL_node_assignment_global(CTX * restrict c,  NODE * restrict n, char * ident, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    ObjString* str = take_string(c, ident, strlen(ident));
    VALUE value_val = EVAL_ARG(c, value);
    VALUE dummy;
    if (table_get(c->globals, str, &dummy)) {
        table_set(c->globals, str, value_val);
        return value_val;
    } else {
        printf("Cannot find the variable, in NODE_ASSIGNMENT_GLOBAL\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_assignment_local(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    VALUE value_val = EVAL_ARG(c, value);
    c->frames[c->frame_count - 1].slots[index] = value_val;
    return value_val;
}

static VALUE
EVAL_node_assignment_upvalue(CTX * restrict c,  NODE * restrict n, uint32_t index, NODE * value, node_dispatcher_func_t value_dispatcher)
{
    VALUE value_val = EVAL_ARG(c, value);
    *(c->frames[c->frame_count - 1].closure->upvalues[index]->location) = value_val;
    return value_val;
}

static VALUE
EVAL_node_add(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num + r_val.value.num
        };
    }
    else if (check_string(l_val) && check_string(r_val)) {
        ObjString *l_str = (ObjString*)l_val.value.obj;
        ObjString *r_str = (ObjString*)r_val.value.obj;
        int length = l_str->length + r_str->length;
        char *str = malloc(length + 1);
        strcpy(str, l_str->chars);
        strcat(str, r_str->chars);
        Obj *string = (Obj*)take_string(c, str, length);
        return (VALUE) {
            .type = OBJ,
            .value.obj = string
        };
    } else {
        printf("Cannot add these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_sub(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num - r_val.value.num
        };
    } else {
        printf("Cannot subtract these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_mul(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num * r_val.value.num
        };
    } else {
        printf("Cannot multiply these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_div(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num / r_val.value.num
        };
    } else {
        printf("Cannot divide these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_mod(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = l_val.value.num % r_val.value.num
        };
    } else {
        printf("Cannot module these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_unary_add(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = arg_val.value.num
        };
    } else {
        printf("Cannot apply plus to the value\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_unary_sub(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == NUM) {
        return (VALUE) {
            .type = NUM,
            .value.num = -arg_val.value.num
        };
    } else {
        printf("Cannot apply minus to the value\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_lt(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num < r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_le(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num <= r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_gt(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num > r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_ge(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num >= r_val.value.num,
        };
    } else {
        printf("Cannot compare these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_eq(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num == r_val.value.num,
        };
    } else if (check_string(l_val) && check_string(r_val)) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = strcmp(((ObjString*)l_val.value.obj)->chars, ((ObjString*)r_val.value.obj)->chars) == 0,
        };
    } else if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean == r_val.value.boolean,
        };
    } else if (l_val.type == NIL && r_val.type == NIL) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = true,
        };
    } else {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = false,
        };
    }
}

static VALUE
EVAL_node_neq(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == NUM && r_val.type == NUM) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.num != r_val.value.num,
        };
    } else if (check_string(l_val) && check_string(r_val)) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = strcmp(((ObjString*)l_val.value.obj)->chars, ((ObjString*)r_val.value.obj)->chars) != 0,
        };
    } else if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean != r_val.value.boolean,
        };
    } else if (l_val.type == NIL && r_val.type == NIL) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = false,
        };
    } else {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = true,
        };
    }
}

static VALUE
EVAL_node_and(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean && r_val.value.boolean,
        };
    } else {
        printf("Cannot apply and to these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_or(CTX * restrict c,  NODE * restrict n, NODE * lhs, node_dispatcher_func_t lhs_dispatcher, NODE * rhs, node_dispatcher_func_t rhs_dispatcher)
{
    VALUE l_val = EVAL_ARG(c, lhs);
    VALUE r_val = EVAL_ARG(c, rhs);
    if (l_val.type == BOOLEAN && r_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = l_val.value.boolean || r_val.value.boolean,
        };
    } else {
        printf("Cannot apply or to these two values\n");
        exit(1); // TODO: Error handling
    }
}

static VALUE
EVAL_node_not(CTX * restrict c,  NODE * restrict n, NODE * arg, node_dispatcher_func_t arg_dispatcher)
{
    VALUE arg_val = EVAL_ARG(c, arg);
    if (arg_val.type == BOOLEAN) {
        return (VALUE) {
            .type = BOOLEAN,
            .value.boolean = !arg_val.value.boolean,
        };
    } else {
        printf("Cannot apply not to the value\n");
        exit(1); // TODO: Error handling
    }
}

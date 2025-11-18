#include <stdio.h>
#include <stdlib.h>


typedef struct {
    int type;
    union {
        int number;
        int boolean;
        char* string;
    } value;
} Val;

typedef struct CTX_struct {
    Val locals[256];
} CTX;

typedef void eval(CTX* c);

static void init(CTX *c) {
    Val x = (Val) {
        .type = 0,
        .value.number = 1000000000
    };
    c->locals[0] = x;
}

static Val decrease(Val x) {
    if (x.type != 0) {
        asm("# exit here");
        exit(1);
    }
    return (Val) {
        .type = 0,
        .value.number = x.value.number - 1
    };
}

static void do_jobs(CTX *c) {
    Val *stk = c->locals;
    if (stk[0].type != 0) {
        asm("# exit here");
        exit(1);
    }
    while (stk[0].value.number >= 0) {
        stk[0] = decrease(stk[0]);
        if (stk[0].type != 0) {
            asm("# exit here");
            exit(1);
        }
    }
    printf("%d\n", stk[0].value.number);
}

static void run(eval* e, CTX* c) {
    e(c);
}

int main() {
    asm("# main function here");
    CTX* c = malloc(sizeof(CTX));
    run(init, c);
    run(do_jobs, c);
    return 0;
}
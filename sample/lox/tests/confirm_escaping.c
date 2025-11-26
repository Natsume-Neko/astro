#include <stdlib.h>

void f(int* x);

int main() {
    int* x = malloc(sizeof (int));
    *x = 100;
    f(x);
    if (*x != 100) {
        exit(1);
    }
    return 0;
}
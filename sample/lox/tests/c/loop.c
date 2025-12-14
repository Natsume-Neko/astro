#include <stdio.h>
int main() {
    int x = 100000000;
    while (x >= 0) {
        x -= 1;
    }
    printf("%d\n", x);
    return 0;
}
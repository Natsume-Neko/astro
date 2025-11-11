#include <stdio.h>
int main() {
    double x = 100000000;
    while (x >= 0) {
        x -= 1;
    }
    printf("%f\n", x);
    return 0;
}
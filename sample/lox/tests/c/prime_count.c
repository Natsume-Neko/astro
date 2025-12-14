#include <stdio.h>
#include <stdbool.h>

static bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int prime_count(int limit) {
    int count = 0;
    for (int n = 2; n <= limit; n++)
        if (is_prime(n)) count++;
    return count;
}

int main(void) {
    for (int i = 0; i < 10; i++) {
        const int N = 100000;
        printf("%d\n", prime_count(N));
    }
    return 0;
}

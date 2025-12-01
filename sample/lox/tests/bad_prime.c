#include <stdio.h>
#include <stdbool.h>

// Monolithic prime benchmark function
// Contains all logic (runs loop, count loop, primality check) in one scope
// to match the provided Lox implementation.
void run_prime_benchmark() {
  int runs = 0;
  while (runs < 100) {
    long count = 0;
    long n = 2;
    while (n <= 100000) {
      bool is_prime = true;
      long j = 2;
      while (j * j <= n) {
        if (n % j == 0) {
          is_prime = false;
          j = n;
        }
        j = j + 1;
      }
      
      if (is_prime) {
        count = count + 1;
      }
      n = n + 1;
    }
    // print count to match the Lox snippet behavior
    printf("%ld\n", count); 
    runs = runs + 1;
  }
}

int main(void) {
  
  run_prime_benchmark();
  printf("Done!\n");
  return 0;
}
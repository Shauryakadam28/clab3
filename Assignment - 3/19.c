#include <stdio.h>

void printFibonacci(int n) {
    if (n <= 0) {
        printf("Invalid value of N: %d. N must be positive.\n", n);
        return;
    }

    long long first = 0, second = 1;
    printf("First %d Fibonacci numbers:\n", n);

    for (int i = 1; i <= n; i++) {
        printf("%lld", first);
        if (i < n) {
            printf(", ");
        }

        long long next = first + second;
        first = second;
        second = next;
    }
    printf("\n\n");
}

int main() {
    
    printFibonacci(5);
    printFibonacci(10);
    printFibonacci(15);

    return 0;
}

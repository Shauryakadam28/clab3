#include <stdio.h>

unsigned long long factorial(int num) {
    if (num < 0) {
        return 0;
    }
    unsigned long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact *= i;
    }
    return fact;
}

float nCr(int n, int r) {
    if (r < 0 || r > n) {
        return 0;
    }
    return (float)factorial(n) / ((float)factorial(r) * (float)factorial(n - r));
}

int main() {
    int n, r;

    printf("Enter values for n and r: ");
    if (scanf("%d %d", &n, &r) != 2) {
        printf("Invalid input. Please enter integers only.\n");
        return 1;
    }

    if (n < 0 || r < 0) {
        printf("n and r must be non-negative integers.\n");
        return 1;
    }
    if (r > n) {
        printf("Invalid input: r cannot be greater than n.\n");
        return 1;
    }

    float result = nCr(n, r);
    printf("nCr of %d and %d is: %f\n", n, r, result);

    return 0;
}

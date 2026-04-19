#include <stdio.h>

unsigned long long factorialIterative(int n);
unsigned long long factorialRecursive(int n);

int main() {
    int number;
    
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Results for %d:\n", number);
        printf("Iterative: %llu\n", factorialIterative(number));
        printf("Recursive: %llu\n", factorialRecursive(number));
    }

    return 0;
}
unsigned long long factorialIterative(int n) {
    unsigned long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}
unsigned long long factorialRecursive(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * factorialRecursive(n - 1);
}
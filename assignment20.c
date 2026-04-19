#include <stdio.h>

void swap(int a, int b) {
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("\nAfter swapping without pointers:\n");
    printf("a = %d b = %d\n", a, b);
}

void swap_ptr(int *x, int *y) {
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b, x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(a, b);

    printf("\nOriginal values after call by value:\n");
    printf("a = %d b = %d\n", a, b);

    x = a;
    y = b;

    swap_ptr(&x, &y);

    printf("\nAfter swapping with pointers:\n");
    printf("x = %d y = %d\n", x, y);

    return 0;
}
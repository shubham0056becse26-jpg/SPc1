#include <stdio.h>

int factorial(int n);
int isPrime(int n);
void swap(int *x, int *y);

int main() {
    int n = 5, a = 10, b = 20;

    printf("(a) Factorial of %d = %d\n", n, factorial(n));
    printf("(b) %d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");
    printf("(c) Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("    After swap : a = %d, b = %d\n", a, b);
    return 0;
}

int factorial(int n) {
    int i, fact = 1;
    for (i = 1; i <= n; i++)
        fact = fact * i;
    return fact;
}

int isPrime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i <= n / 2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

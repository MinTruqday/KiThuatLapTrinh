#include <stdio.h>
#include <stdlib.h>

int Fibonacci (int n) {
    if(n == 1 || n == 2) {
        return 1;
    }
    else {
        return Fibonacci(n-1) + Fibonacci(n-2);
    }
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%i", &n);
    printf("Fibonacci: %i", Fibonacci(n));
}
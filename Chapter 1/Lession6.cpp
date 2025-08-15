#include <stdio.h>
#include <stdlib.h>

int PhepCong (int *x, int *y) {
    int result;
    result = *x + *y;
    return result;
}

int PhepTru (int *x, int *y) {
    int result;
    result = *x - *y;
    return result;
}

int PhepNhan (int *x, int *y) {
    int result;
    result = *x * *y;
    return result;
}

int PhepChia (int *x, int *y) {
    int result;
    result = *x / *y;
    return result;
}

int PhepChiaLayDu (int *x, int *y) {
    int result;
    result = *x % *y;
    return result;
}

int main() {
    int *a, *b;
    do {
        a = (int*)malloc(sizeof(int));
        printf("Enter number 1: ");
        scanf("%i", a);
    }
    while(*a < 0);
    
    do {
        b = (int*)malloc(sizeof(int));
        printf("Enetr number 2: ");
        scanf("%i", b);
    }
    while(*b < 0);

    printf("%i + %i = %i\n", *a, *b, PhepCong(a, b));

    printf("%i - %i = %i\n", *a, *b, PhepTru(a, b));

    printf("%i * %i = %i\n", *a, *b, PhepNhan(a, b));

    printf("%i / %i = %i\n", *a, *b, PhepChia(a, b));

    printf("%i // %i = %i\n", *a, *b, PhepChiaLayDu(a, b));

    free(a);
    free(b);
}
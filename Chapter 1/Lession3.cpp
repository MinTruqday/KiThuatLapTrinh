#include <stdio.h>
#include <stdlib.h>

void SoSanh (int *x, int *y) {
    if (*x > *y) {
        printf("%i > %i", *x, *y);
    }

    else if (*x < *y) {
        printf("%i < %i", *x, *y);
    }
    
    else {
        printf("%i = %i", *x, *y);
    }
}

int main() {
    int *a, *b;
    a = (int*)malloc(sizeof(int));
    printf("Enter number 1: ");
    scanf("%i", a);

    b = (int*)malloc(sizeof(int));
    printf("Enter number 2: ");
    scanf("%i", b);

    printf("a = %i, b = %i\n", *a, *b);
    SoSanh(a, b);

    free(a);
    free(b);
}
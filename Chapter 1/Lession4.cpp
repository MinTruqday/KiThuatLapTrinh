#include <stdio.h>
#include <stdlib.h>

void Swap (int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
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

    Swap(a, b);

    printf("a = %i, b = %i\n", *a, *b);
    return 0;

    free(a);
    free(b);
}
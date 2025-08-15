#include <stdio.h>

int main() {
    int a = 20;
    int *x;
    x = &a;

    int b = 40;
    int *y;
    y = &b;

    int addition;
    addition = *x + *y;
    printf("%i + %i = %i\n", *x, *y, addition);

    int substraction;
    substraction = *x - *y;
    printf("%i - %i = %i\n", *x, *y, substraction);

    int division;
    division = *x * *y;
    printf("%i * %i = %i\n", *x, *y, division);

    int multiplicationwithoutremainder;
    multiplicationwithoutremainder = *x / *y;
    printf("%i / %i = %i\n", *x, *y, multiplicationwithoutremainder);

    int multiplicationwithremainder;
    multiplicationwithremainder = *x % *y;
    printf("%i // %i = %i\n", *x, *y, multiplicationwithremainder);
}
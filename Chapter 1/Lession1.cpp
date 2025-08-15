#include <stdio.h>

int main() {
    int *a;
    int z;
    
    z = 10;
    printf("How works pointer and how to handle pointer:\n\n");
    printf("Value of z = %i\n", z);
    printf("Address of z= %p\n\n", &z);
    
    a = &z;
    printf("Now a is assigned with the address of z:\n");
    printf("Address of pointer a = %p\n", a);
    printf("Content of pointer a = %i\n\n", *a);

    z = 30;
    printf("Now the value of z assigned to 30:\n");
    printf("Address of pointer a = %p\n", a);
    printf("Content of pointer a = %i\n\n", *a);

    *a = 5;
    printf("Now pointer variable a is assigned the value 5:\n");
    printf("Address of z = %p\n", &z);
    printf("Value of z = %i\n\n", z);
}
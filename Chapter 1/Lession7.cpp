#include <stdio.h>
#include <stdlib.h>

void Swap(char *a, char *b) {
    char temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    char *a, *b;
    char temp;
    a = (char*)malloc(sizeof(char));
    b = (char*)malloc(sizeof(char));

    printf("Input: ");
    scanf("%c%c", a, b);
    printf("%c%c\n", *a, *b);

    if(*a > *b)
        Swap(a, b);

    char c;
    printf("Output: \n");
    for(c=*a; c<=*b; c++)
        printf("%c %4d %4o %4x\n", c, c, c, c);

    free(a);
    free(b);
}
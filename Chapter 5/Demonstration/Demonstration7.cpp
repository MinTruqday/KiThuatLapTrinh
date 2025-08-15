/* test_fseek.c */

#include <stdio.h>

int main() {
    char filename[] = "fseek.txt";
    char c; /* A character from file */
    int i;
    FILE *f = fopen(filename, "r");
    printf("Fifteen-first characters:\n");
    for(i = 0; i < 15; i++) {
        putchar(fgetc(f));
    }
    puts("\n");
    fseek(f, -5, SEEK_CUR); /* From Current position */
    for(i = 0; i < 5; i++) {
        putchar(fgetc(f));
    }
    puts("\n");
    fseek(f, -10, SEEK_END); /* FromEnd position */
    for(i = 0; i < 5; i++) {
        putchar(fgetc(f));
    }
    puts("\n");
    fseek(f, 10, SEEK_SET); /* From Beginning position */
    for(i = 0; i < 5; i++) {
        putchar(fgetc(f));
    }
    fclose(f);
    getchar();
    return 0;
}
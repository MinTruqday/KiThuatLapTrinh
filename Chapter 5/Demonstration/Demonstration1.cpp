/* copy_con.c */

#include <stdio.h>
#include <ctype.h>
#define TRUE 1
#define FALSE 0

/* Check whether the file existed or not */
int Exist (char *filename) {
    int existed = FALSE;
    /* Try openig it for reading */
    FILE *f = fopen(filename, "r");
    if (f != NULL) {
        existed = TRUE;
        fclose(f);
    }
    return existed;
}

/* Write a file from character inputted until Ctrl + Z is pressed */
int WriteFile (char *filename) {
    char c; /* Inputted character */
    int Ctrl_Z = -1;
    if(Exist(filename) == TRUE) {
        printf("The file %s existed. Override it Y/N?: ", filename);
        if(toupper(getchar()) == 'N') {
            return FALSE;
        }
    }
    /* Open the file for writing */
    FILE *f = fopen(filename, "w");
    fflush(stdin); /* Clear input buffer */
    do {
        c = getchar();
        if (c != Ctrl_Z) {
            fputc(c, f);
        }
    } while (c != Ctrl_Z);
    fclose(f);
    return TRUE;
}

int PrintFile (char *filename) {
    char c; /* Inputted charcater*/
    if(Exist(filename) == FALSE) {
        printf("The file %s does not exist.\n", filename);
        return FALSE;
    }
    /* Open the file for reading */
    FILE *f = fopen(filename, "r");
    /* When data can be read from the file to variable, process variable */
    while((c = fgetc(f) != EOF)) {
        putchar(c);
    }
    fclose(f);
    return TRUE;
}

int main(int argcount, char *args[]) {
    if(argcount != 2) {
        printf("Syntax: copy_con filename\n");
    }
    else if(WriteFile(args[1]) == TRUE) {
        printf("Writing the file %s: done\n", args[1]);
    }
    else {
        printf("Cannot write the file %s\n", args[1]);
    }
    return 0;
}
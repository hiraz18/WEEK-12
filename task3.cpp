#include <stdio.h>

int main() {
    FILE *fptr;
    char ch;
    int lines = 0, chars = 0, spaces = 0;

    fptr = fopen("students.txt", "r"); // Change "students.txt" to your file
    if (fptr == NULL) {
        printf("File not found.\n");
        return 1;
    }

    while((ch = fgetc(fptr)) != EOF) {
        chars++;
        if (ch == ' ')
            spaces++;
        if (ch == '\n')
            lines++;
    }
    fclose(fptr);

    printf("Lines: %d\nCharacters: %d\nSpaces: %d\n", lines, chars, spaces);
    return 0;
}


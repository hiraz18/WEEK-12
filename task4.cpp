#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fin, *fout;
    char ch;

    fin = fopen("students.txt", "r");
    fout = fopen("upper.txt", "w");
    if (fin == NULL || fout == NULL) {
        printf("File error!\n");
        return 1;
    }

    while((ch = fgetc(fin)) != EOF) {
        fputc(toupper(ch), fout);
    }

    fclose(fin);
    fclose(fout);
    printf("Uppercase content written to upper.txt\n");
    return 0;
}


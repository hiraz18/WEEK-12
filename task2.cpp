#include <stdio.h>

int main() {
    FILE *fptr;
    char name[30], className[10];
    int rollno;

    fptr = fopen("students.txt", "r");
    if (fptr == NULL) {
        printf("File not found.\n");
        return 1;
    }

    printf("Reading student records from file:\n");
    while(fscanf(fptr, "%s %s %d", name, className, &rollno) == 3) {
        printf("Name: %s, Class: %s, Roll No: %d\n", name, className, rollno);
    }

    fclose(fptr);
    return 0;
}


#include <stdio.h>

int main() {
    FILE *fptr;
    char name[30], className[10];
    int rollno, n;

    fptr = fopen("students.txt", "w");
    if (fptr == NULL) {
        printf("File could not be created.\n");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        printf("Student %d Name: ", i+1);
        scanf("%s", name);
        printf("Class: ");
        scanf("%s", className);
        printf("Roll No: ");
        scanf("%d", &rollno);
        fprintf(fptr, "%s %s %d\n", name, className, rollno);
    }

    fclose(fptr);
    printf("Student records written to students.txt\n");
    return 0;
}


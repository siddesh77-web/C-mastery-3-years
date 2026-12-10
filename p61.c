#include <stdio.h>
#include <conio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;

    /* 1. Input student details */
    printf("Enter Roll Number: ");
    scanf("%d", &s.rollNo);

    printf("Enter Name (single word): ");
    scanf("%s", s.name);

    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    /* 2. Write to file */
    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        getch();
        return 1;
    }
    fprintf(fp, "%d %s %.2f", s.rollNo, s.name, s.marks);
    fclose(fp);

    /* 3. Read from file and display */
    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        getch();
        return 1;
    }
    fscanf(fp, "%d %s %f", &s.rollNo, s.name, &s.marks);
    fclose(fp);

    printf("\n--- Student Details ---\n");
    printf("Roll No : %d\n", s.rollNo);
    printf("Name    : %s\n", s.name);
    printf("Marks   : %.2f\n", s.marks);

    getch();
    return 0;
}

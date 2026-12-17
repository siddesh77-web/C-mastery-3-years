#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int roll;
    char name[30];
    float marks;
} Student;

int main() {
    FILE *fp;
    Student s1 = {101, "Aarav", 88.5};
    Student s2;
    int n, i;

    /* 1. Open binary file for writing ("wb") */
    fp = fopen("students.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    /* Write one structure to the binary file */
    fwrite(&s1, sizeof(Student), 1, fp);
    fclose(fp);

    /* 2. Open binary file for reading ("rb") */
    fp = fopen("students.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    /* Read back from the binary file */
    n = fread(&s2, sizeof(Student), 1, fp);
    if (n == 1) {
        printf("Record read from binary file:\n");
        printf("Roll No : %d\n", s2.roll);
        printf("Name    : %s\n", s2.name);
        printf("Marks   : %.2f\n", s2.marks);
    } else {
        printf("Could not read record.\n");
    }

    fclose(fp);
    return 0;
}


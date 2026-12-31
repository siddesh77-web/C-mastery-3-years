#include <stdio.h>

int main() {
    FILE *fp;
    int first = 10, second = 20, num;

    /* 1. Create binary file and write the first number */
    fp = fopen("append.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(&first, sizeof(int), 1, fp);
    fclose(fp);

    /* 2. Append the second number without erasing existing data */
    fp = fopen("append.bin", "ab");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(&second, sizeof(int), 1, fp);
    fclose(fp);

    /* 3. Read all numbers until the end of the file */
    fp = fopen("append.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    printf("Numbers in binary file: ");
    while (fread(&num, sizeof(int), 1, fp) == 1) {
        printf("%d ", num);
    }
    printf("\n");
    fclose(fp);

    return 0;
}


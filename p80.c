#include <stdio.h>

int main() {
    FILE *fp;
    int writeArr[5] = {10, 20, 30, 40, 50};
    int readArr[5];
    int i;

    /* 1. Write the entire array to a binary file */
    fp = fopen("numbers.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(writeArr, sizeof(int), 5, fp);
    fclose(fp);

    /* 2. Read the entire array back */
    fp = fopen("numbers.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fread(readArr, sizeof(int), 5, fp);
    fclose(fp);

    printf("Array read from binary file: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", readArr[i]);
    }
    printf("\n");

    return 0;
}


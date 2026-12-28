#include <stdio.h>

int main() {
    FILE *fp;
    int writeVal = 42, readVal = 0;

    // 1. Write to a binary file
    fp = fopen("data.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(&writeVal, sizeof(int), 1, fp);
    fclose(fp);

    // 2. Read from the binary file
    fp = fopen("data.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fread(&readVal, sizeof(int), 1, fp);
    fclose(fp);

    printf("Value read from binary file: %d\n", readVal);
    return 0;
}


#include <stdio.h>

int main() {
    FILE *fp;
    int nums[5] = {100, 200, 300, 400, 500};
    int value;

    /* 1. Write 5 integers to a binary file */
    fp = fopen("seek.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(nums, sizeof(int), 5, fp);
    fclose(fp);

    /* 2. Jump directly to the 3rd integer (index 2) and read it */
    fp = fopen("seek.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fseek(fp, 2 * sizeof(int), SEEK_SET);
    fread(&value, sizeof(int), 1, fp);
    fclose(fp);

    printf("3rd number in binary file: %d\n", value);
    return 0;
}


#include <stdio.h>

int main() {
    FILE *fp;
    int nums[4] = {5, 10, 15, 20};
    long size;

    /* 1. Write 4 integers to a binary file */
    fp = fopen("size.bin", "wb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fwrite(nums, sizeof(int), 4, fp);
    fclose(fp);

    /* 2. Move the file pointer to the end and check its position */
    fp = fopen("size.bin", "rb");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }
    fseek(fp, 0, SEEK_END);
    size = ftell(fp);
    fclose(fp);

    printf("File size: %ld bytes\n", size);
    printf("Total integers stored: %ld\n", size / (long)sizeof(int));

    return 0;
}


#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, num, max;

    fp = fopen("numbers.bin", "wb");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("How many numbers? ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        fwrite(&num, sizeof(num), 1, fp);
    }
    fclose(fp);

    fp = fopen("numbers.bin", "rb");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    if (fread(&max, sizeof(max), 1, fp) == 1) {
        while (fread(&num, sizeof(num), 1, fp) == 1) {
            if (num > max) {
                max = num;
            }
        }
        printf("\nLargest number = %d\n", max);
    } else {
        printf("\nNo numbers found in file.\n");
    }
    fclose(fp);

    return 0;
}


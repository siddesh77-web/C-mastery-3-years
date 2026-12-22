#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, num, sum = 0;

    fp = fopen("numbers.bin", "wb");
    if (fp == NULL) {
        printf("File cannot be opened.\n");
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
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("\nNumbers in file: ");
    while (fread(&num, sizeof(num), 1, fp) == 1) {
        printf("%d ", num);
        sum = sum + num;
    }
    fclose(fp);

    printf("\nSum = %d\n", sum);

    return 0;
}


#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, num, even = 0, odd = 0;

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

    while (fread(&num, sizeof(num), 1, fp) == 1) {
        if (num % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    fclose(fp);

    printf("\nEven numbers count = %d\n", even);
    printf("Odd numbers count = %d\n", odd);

    return 0;
}


#include <stdio.h>  //binary files example 

int main() {
    FILE *fp;
    int n, i, j, num, flag, count = 0;

    fp = fopen("nums.bin", "wb");
    if (fp == NULL) {
        printf("File cannot be opened.");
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

    fp = fopen("nums.bin", "rb");
    if (fp == NULL) {
        printf("File cannot be opened.");
        return 1;
    }

    printf("\nPrime numbers: ");
    while (fread(&num, sizeof(num), 1, fp) == 1) {
        if (num < 2)
            continue;

        flag = 0;
        for (j = 2; j <= num / 2; j++) {
            if (num % j == 0) {
                flag = 1;
                break;
            }
        }

        if (flag == 0) {
            printf("%d ", num);
            count++;
        }
    }
    fclose(fp);

    printf("\nTotal primes: %d\n", count);

    return 0;
}


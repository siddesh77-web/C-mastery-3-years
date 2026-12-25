#include <stdio.h>

int main() {
    FILE *fp;
    int n, i, num, key, count = 0;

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

    printf("Enter number to search: ");
    scanf("%d", &key);

    fp = fopen("numbers.bin", "rb");
    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    while (fread(&num, sizeof(num), 1, fp) == 1) {
        if (num == key) {
            count++;
        }
    }
    fclose(fp);

    if (count > 0) {
        printf("\n%d found %d time(s) in file.\n", key, count);
    } else {
        printf("\n%d not found in file.\n", key);
    }

    return 0;
}


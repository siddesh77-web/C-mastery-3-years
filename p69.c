#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    int a[5] = {10, 20, 30, 40, 50};
    int b[5];
    int i;

    /* write the whole array in one go */
    fp = fopen("numbers.dat", "wb");
    if (fp == NULL)
    {
        printf("Cannot open file\n");
        return 1;
    }
    fwrite(a, sizeof(int), 5, fp);
    fclose(fp);

    /* read it back */
    fp = fopen("numbers.dat", "rb");
    if (fp == NULL)
    {
        printf("Cannot open file\n");
        return 1;
    }
    fread(b, sizeof(int), 5, fp);
    fclose(fp);

    for (i = 0; i < 5; i++)
        printf("%d ", b[i]);
    printf("\n");

    system("pause");
    return 0;
}

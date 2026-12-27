#include <stdio.h>
#include <string.h>

int main() {
    char s1[25], s2[25], s3[50];
    int len;

    printf("Enter first string: ");
    gets(s1);                        // Reads entire line including spaces

    printf("Enter second string: ");
    gets(s2);

    // 1. strcpy()
    strcpy(s3, s1);
    printf("Copied string (s3) = %s\n", s3);

    // 2. strcat()
    strcat(s3, s2);
    printf("Joined string (s3) = %s\n", s3);

    // 3. strcmp()
    if (strcmp(s1, s2) == 0)
        printf("Comparison: Strings are equal\n");
    else
        printf("Comparison: Strings are not equal\n");

    // 4. strlen()
    len = strlen(s3);
    printf("Length of total string = %d\n", len);

    return 0;
}


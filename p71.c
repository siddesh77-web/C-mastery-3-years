#include <stdio.h>   // To find square root of any number without using [math.h] header file

int main() {
    float n, i = 0;

    printf("Enter a number: ");
    scanf("%f", &n);

    if (n < 0) {
        printf("Cannot find square root of a negative number.");
    } else {
        while (i * i < n) {
            i = i + 0.001;
        }
        printf("Square root = %.2f", i);
    }

    return 0;
}


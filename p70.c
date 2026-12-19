#include <stdio.h>
#include <math.h>

int main() {
    double num, result;

    printf("Enter a number: ");
    scanf("%lf", &num);

    if (num < 0) {
        printf("Square root of a negative number is not a real number.\n");
    } else {
        result = sqrt(num);
        printf("Square root of %.2f = %.2f\n", num, result);
    }

    return 0;
}


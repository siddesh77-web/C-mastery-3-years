#include <stdio.h> //To print even numbers using recursion

void printEven(int i, int n) 
{
    if (i > n)
        return ;
    else
    printf("%d ", i);
    printEven(i + 2, n);
}

int main() 
{
    int n;
    printf("Enter limit: ");
    scanf("%d", &n);
    printEven(2, n);
    return 0;
}



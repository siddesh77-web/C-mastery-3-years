#include <stdio.h> //To print numbers from 1 - 10 using recursion

void display(int n)
{
    if(n > 10)
        return;

    printf("%d\n", n);
    display(n + 1);
}

int main()
{
    display(1);
    return 0;
}

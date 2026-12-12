#include <stdio.h>  //** To print numbers in descending order usig indirect recursion**//

void functionB(int n);

void functionA(int n) 
{
    if (n > 0) 
	{
        printf("%d\n", n);
        functionB(n - 1);
    }
}

void functionB(int n) 
{
    if (n > 0) 
	{
        printf("%d\n", n);
        functionA(n - 1);
    }
}

int main() 
{
    functionA(5);
    return 0;
}

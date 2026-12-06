#include <stdio.h>

// Non-tail recursion: addition happens after the recursive call returns
int sum_to_n(int n) 
{
    if (n <= 0)
	{
        return 0;
    } else 
	{
        return n + sum_to_n(n - 1); 
    }
}

int main() 
{
    int n;
    printf("Enter n value : ");
    scanf("%d",&n);
    int total = sum_to_n(n);
    printf("Sum from 1 to %d = %d\n", n, total); 
    return 0;
}

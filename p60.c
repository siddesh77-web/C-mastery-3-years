#include <stdio.h>  //** Fibonacci series using recursion **
int fib(int);
int main()
{
	int n,i;
	printf("Enter n value : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	printf("%4d",fib(i));
	
	return 0;
}
int fib(n)
{
	if(n==0)
	return 0;
	else if(n==1)
	return 1;
	else
	return fib(n-1) + fib(n-2);
	
	return 0;
}

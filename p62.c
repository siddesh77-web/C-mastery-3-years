#include <stdio.h> //**To find factorial of a number using Indirect recursion in C**
int fun1(int);
int fun2(int);

void main()
{
	int n;
	printf("Enter psoitive number to find factorial : ");
	scanf("%d",&n);
	printf("Factorial of %d is %d",n,fun1(n));
}
int fun1(int n)
{
	if(n <= 1)
	return 1;
	else
	return n * fun2(n-1);
}
int fun2(int n)
{
	if(n <= 1)
	return 1;
	else
	return n * fun1(n - 1);
}

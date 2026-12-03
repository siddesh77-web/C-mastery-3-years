#include <stdio.h> // Recursion in C

int sum(int x) // function definition
{
	int s = 0;
	if(x == 1)
	return x;
	
	s = x + sum(x-1); // function calling itself
	
}
void main()
{
	int a,s;
	printf("Enter a number to find sum : ");
	scanf("%d",&a);
	
	s = sum(a); // function call
	printf("sum = %d",s);
}

#include <stdio.h> // To find factorial of a number using recursion

int fact(int x)

{
	if(x <= 1)
	return x;
	
	else
	return  x * fact(x - 1);
	
}
int main()
{
	int n,fct;
	printf("Enter a positive value : ");
	scanf("%d",&n);
	
	fct = fact(n);
	printf("Factorial of %d is %d ",n,fct);
	
	return 0;
}

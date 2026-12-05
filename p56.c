#include <stdio.h> // Example for non tailed recursion
int print(int x)
{
	if(x<1)
	return ;
	
	else
	return 1 + print(x/2);
}
void main()
{
	int a ;
	a = print(10);
	printf("%d",a);
}


#include <stdio.h> //** To print sum of n number using recursion **//
int sum(int n)
{
	if(n==0)
	return n;
	else
	return sum(n-1) + n;
}
int main()
{
	int n,res;
	printf("Enter n value : ");
	scanf("%d",&n);
	res = sum(n);
	printf("%d\n",res);
	
	return 0;
}

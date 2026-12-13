#include <stdio.h>
int fun1(int);
int fun2(int);
void main()
{
	int n ;
	printf("Enter n value : ");
	scanf("%d",&n);
	fun1(n);
}
int fun1(int n)
{
	if(n >= 1)
	{
		fun2(n-1);
		printf("%d\n",n);
	}
	return 0;
}
int fun2(int n)
{
	if(n >= 1)
	{
		fun1(n-1);
	printf("%d\n",n);
	
    }
    return 0;
}

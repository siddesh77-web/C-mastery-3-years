#include <stdio.h>  //To check whether the number is palimdrome or not using recursion 
int reverse(int n,int temp)
{
	if(n==0)  //Base condition
	{
		return temp;
	}
	else
	temp = (temp * 10) + n%10;
	
	return reverse(n/10,temp);
}
int main()
{
	int n , result;
	printf("Enter n value : ");
	scanf("%d",&n);
	result = reverse(n,0);
	
	if(result == n)
	printf("palimdrome");
	else
	printf("not palimdrome");
	
	return 0;
}

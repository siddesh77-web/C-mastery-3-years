#include <stdio.h>    //**To find reverse of a string without sting handling function**
#include <string.h>

int main()
{
	char s1[20],i,len,tem;
	printf("Enter a string : ");
	gets(s1);
	
	len = strlen(s1);
	
	for(i=0;i<len/2;i++)
	{
		tem = s1[i];
		s1[i] = s1[len - 1 -i];
		s1[len - 1 - i] = tem;
	}
	printf("Reverse string is : %s ",s1);
	
	return 0;
}

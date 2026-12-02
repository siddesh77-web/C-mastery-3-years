#include <stdio.h>  //To write content to a file by fputc Function using forloop
#include <stdlib.h>
#include <string.h>
int main()
{
	FILE *fp;
	char str[50];
	int i;
	fp = fopen("name.txt","w");
	if(fp == NULL)
	{
		printf("ERROR!");
		exit(0);
	}
	printf("Enter a string :  ");
	scanf("%s",str);
	for(i=0;i!=strlen(str);i++)
	{
		fputc(str[i],fp);
	}
	fclose(fp);
	
	return 0;
}

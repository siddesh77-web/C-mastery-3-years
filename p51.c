#include <stdio.h>   //TO COPY CONTENT OF A FILE TO ANOTHER FILE
#include <stdlib.h>

int main()
{
	FILE *fptr1,*fptr2;
	char ch;
	
	fptr1 = fopen("name.txt","r");
	if(fptr1 == NULL)
	{
		printf("ERROR!");
		exit(0);		
	}
	fptr2 = fopen("copy.txt","w");
	if(fptr2 == NULL)
	{
		printf("ERROR!");
		exit(0);
	}
	
	while((ch = fgetc(fptr1))!=EOF)
	{
		fputc(ch,fptr2);
	}
	printf("Successfully copied");
	fclose(fptr1);
	fclose(fptr2);
	
	return 0;
}

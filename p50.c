#include <stdio.h>
int main()
{
	int num;
	FILE *fp;
	fp = fopen("name.txt","w");
	
	if(fp == NULL)
	{
		printf("ERROR!");
		exit(1);
	}
	
	printf("Enter num : ");
	scanf("%d",&num);
	
	fprintf(fp,"%d",num);
	fclose(fp);
	
	return 0;
}

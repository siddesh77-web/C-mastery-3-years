#include <stdio.h>    //DIFFERENT TYPES OF STRING HANDLING FUNCTIONS 
#include <stdlib.h>
#include <string.h>
int main()
{
	FILE *fp;
	char str[50];
	fp = fopen("name.txt","r");
	if(fp == NULL)
	{
		printf("ERROR!");
		exit(0);
	}
	printf("ftell = %d\n\n",ftell(fp));
	fputs("\nACE ENGINEERING COLLEGE",fp);
	fgets(str,sizeof(str),fp);
    printf("%s\n\n",str);
	printf("ftell = %d\n\n",ftell(fp));
    rewind(fp);
    printf("ftell = %d\n\n",ftell(fp));
    fseek(fp,3,SEEK_SET);
    printf("ftell = %d\n\n",ftell(fp));
    
    return 0;
}

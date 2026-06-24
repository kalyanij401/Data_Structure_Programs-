#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE*fp=NULL;
	fp=fopen("firstf.txt","r");
	if(fp==NULL)
	{
		printf("file does not exist\n");
		exit(1);
	}
    //char str[30];
	char ch=fgetc(fp);
	printf("%c",ch);
	fclose(fp);
	return 0;
}

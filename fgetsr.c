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
char str[30];
	fgets(str,30,fp);
	printf("%s",str);
	fclose(fp);
	return 0;
}

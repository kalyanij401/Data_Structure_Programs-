#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE*fp=NULL;
	fp=fopen("firstf.txt","w");
	if(fp==NULL)
	{
		printf("file does not exist\n");
		exit(1);
	}
	char str[30]="Hi I am kalyani";
	fputs(str,fp);
	fclose(fp);
	return 0;
}

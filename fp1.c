#include<stdio.h>
int main()
int n,i;
FILE*file;
file=fopen("squares.txt","w");
if(file==NULL)
{
	printf("file does not exist:\n");
	return 1;
}
printf("enter the values of n:\n");
scanf("%d",&n);
for(i=1;i<n;i++)
fprintf(file,"%d\n",i*i);
}
fclose(file);
printf("sqarea of no 1 to %d stored in sqares.txt \n",n);
return 0;
}

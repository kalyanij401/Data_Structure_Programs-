#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n,i,*p;
	printf("how many element :");
	scanf("%d",&n);
	p=(int *)malloc(n*sizeof(int));
	for(i=0;i<n;i++);
	scanf("%d",p+i);
	for(i=0;i<n;i++);
	printf("%d\t",*(p+i));
}

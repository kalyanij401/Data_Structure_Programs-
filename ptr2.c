#include<stdio.h>
int main()
{
	int n,*p;
	p=&n;
	printf("enter the number:\n");
	scanf("%d",p);
	if(*p%2==0)
	{
		printf("no is even :%d\n",*p);
	}
	else 
	{
	printf("no is odd:%d\n",*p);
}
return 0;
}

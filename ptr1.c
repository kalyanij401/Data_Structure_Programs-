#include<stdio.h>
int main()
{
	int n1,n2;
	int *p,*q;
	p=&n1;
	q=&n2;
	printf("enter the values:\n");
	scanf("%d%d",p,q);
	printf("addition is:%d%d\n",*p+*q);
	printf("multiplecation is:%d%d\n",(*p)*(*q));
	printf("subtraction is:%d%d\n",*p-*q);
	if(*q!=0)
	{
		printf("que is%d\n",(*p)/(*q));
		printf("remender is:%d%d\n",*p%*q);
	}
	else
	{
		printf("cant use zero\n");
	}
	return 0;
	
}

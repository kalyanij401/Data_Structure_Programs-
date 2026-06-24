#include<stdio.h>
int main()
{
	int n1,n2,temp;
	int *p,*q;
	p=&n1;
	q=&n2;
	printf("enter the values before interchange:");
	scanf("%d%d",p,q);
	temp=*p;
	*p=*q;
	*q=temp;
	printf("values after interchange:\n");
	printf("first values:%d\n"*p);
	printf("second values :%d\n",*q);
	return 0;
}

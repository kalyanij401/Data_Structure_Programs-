#include<stdio.h>
int main()
{
	int n1,n2;
	int *p,*q;
	p=&n1;
	q=&n2;
	printf("enter the values:\n");
	scanf("%d%d",p,q);
 if(*p>*q)
 {
 	printf("maximum no is:%d\n");
 	
 }
 else 
 {
 	printf("maximum no is:%d\n");
 }
 return 0;
}

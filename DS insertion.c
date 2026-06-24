#include<stdio.h>
int main()
{   
    int a[30];
	int size,num,i,pos;
	printf("enter the  size of array element:\n");
	scanf("%d",&size);
	printf("enter the array element:\n");
	for(i=0;i<size;i++)
	{
	   scanf("%d",&a[i]);
   }
   printf("enter the new first index value:\n");
   scanf("%d",&num);
   for(i=size;i>=a[0];i--)
     {	
      a[i+1]=a[i];
	 }
	   a[0]=num;
	   size++;
	   printf("updated array is:\n");
	   for(i=0;i<size;i++)
	   {
	   	printf("%d\n",a[i]);
	   }
	   return 0;
}

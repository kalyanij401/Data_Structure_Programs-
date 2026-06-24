#include<stdio.h>
int main()
{   
    int a[30];
	int size,i,temp;
	printf("enter the  size of array element:\n");
	scanf("%d",&size);
	printf("enter the array element:\n");
	for(i=0;i<size;i++)
	{
	   scanf("%d",&a[i]);
   }
   for(i=size-1;i>0;i--)//1|| 2 3 4 5
     {	
      a[i+1]=a[i];
	 }
	  size++;
	   printf("updated array is:\n");
	   for(i=1;i<size;i++)
	   {
	   	printf("%d\n",a[i]);
	   }
	   return 0;
}

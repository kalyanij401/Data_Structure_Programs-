#include<stdio.h>
void insertion_sort(int a[],int n);
void insertion_sort(int a[],int n)
{
	int i,j,temp;
	for(i=1;i<n;i++)
	{
		j=i-1;
		temp=a[i];
		while(j>=0 && a[j]>temp)
		{
		 a[j+1]=a[j];
		 j--;
		}
	     a[j+1]=temp;  
	}
}
void main()
{
	int a[20],i,n;
	printf("Enter the size of array:\n");
	scanf("%d",&n);
	printf("Enter the array elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);	
	}
	insertion_sort(a,n);
	printf("sorted array is:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
}

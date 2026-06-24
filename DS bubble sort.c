#include<stdio.h>
void bubble_sort(int a[],int n);
void bubble_sort(int a[],int n)
{
	int i,j,temp;
	for(i=0;i<n-1;i++)//number of pass
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];//swap
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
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
bubble_sort(a,n);
printf("sorted array is:\n");
for(i=0;i<n;i++)
{
	printf("%d\t",a[i]);
}
}

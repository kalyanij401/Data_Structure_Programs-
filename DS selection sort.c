#include<stdio.h>
void selection_sort(int a[],int n);
void selection_sort(int a[],int n)
{
	int i,small,j;
	for(i=0;i<n;i++)
	{
		small=i;
		for(j=i+1;j<n;j++)
		{
			if(a[small]>a[j])
			{
				small=j;
			}
		}
		int temp=a[small];
		a[small]=a[i];
		a[i]=temp;
	}

}
int main()
{
	int a[20],i,n;
	printf("Enter the size of array :\n");
	scanf("%d",&n);
	printf("enter the array elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	selection_sort(a,n);
	printf("sorted array is :\n");
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
	return 0;
}


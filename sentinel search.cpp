#include<stdio.h>
int sentinel_search(int a[],int n,int key)
{
	int i=0;
	a[n-1]=key;
	while(a[i]!=key)
	{
		i++
	}
    return i;
}
int main()
{
	int a[20],i,n,pos,key,count;
	printf("Enter number of array element:");
	scanf("%d",&n);
	printf("Enter the element:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter the search key:");
	scanf("%d",&key);
	pos=sentinel_search(a,n,key);
	printf("%d present at position %d in array\n",key,pos+1);
	
}

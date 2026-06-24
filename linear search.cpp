#include<stdio.h>
int count=0;
int linear_search(int a[],int n,int key)
{
	int i;
	for(i=0;i<n;i++)
	{
		count++;
		if(a[i]==key)
		{
			return i;
		}
	
	}return -1;
}

int main()
{
	int a[20],i,n,pos,key;
	printf("Enter number of element in array: ");
	scanf("%d",&n);
	printf("Enter the number:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter the key to search: ");
	scanf("%d",&key);
	pos=linear_search(a,n,key);
	if(pos==-1)
	{
	printf("%d not found in array",key);
    }
	else
	{
		printf("%d is found at position %d",key,pos+1);
		printf("\n%d number of comparision",count);
	}
	
}

#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *pre,*next;
}node;
//createlist 
void createlist(node *head)
{
	int n,i;
	node *temp,*temp1,*newnode;
	printf("How many node: ");
	scanf("%d",&n);
	temp=head;
	temp1=head->next;
	for(i=0;i<n;i++)
	{
		newnode=(node *)malloc(sizeof(node));
		newnode->pre=newnode->next=NULL;
		printf("Enter the data: ");
		scanf("%d",&newnode->data);
		temp->next=newnode;
		newnode->next=head->next;
		temp=newnode->pre;
		temp=newnode;                                    	
	}
	    temp1->pre=temp;
}
//display
void display(node *head)
{
	node *temp;
	if(head->next==NULL)
	{
		printf("list empty");
	}
	else
	{
		temp=head->next;
		printf("List elements are=");
		while(temp->next!=head->next)
		{
		//	printf("List elements are=");
			printf("%d ",temp->data);
			temp=temp->next;
		}
    	printf("%d\n",temp->data);
	}
}
//insert at begging
void insertbegging(node *head,int num)//4 2
{
	node *temp ,*newnode,*temp1;
	temp1=head->next;
	temp=head->next;
    while(temp->next!=head->next)
	{
		temp=temp->next;
	}
	newnode=(node *)malloc(sizeof(node));
	newnode->data=num;//4
	newnode->next=temp1;
	head->next=newnode;
	temp->next=newnode;
	newnode->pre=temp;
	temp->next=head->next;
}

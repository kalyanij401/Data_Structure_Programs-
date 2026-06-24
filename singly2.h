#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int data;
	struct node *next;
} node;

void createlist(node *head)
{
	int i,n;
	node *newnode ,*last;
	printf("How many node: ");
	scanf("%d",&n);//3
	last=head;
	for(i=0;i<n;i++)
	{
		newnode=(node *)malloc(sizeof(node));
		newnode->next=NULL;
		printf("Enter the node data: ");
		scanf("%d",&newnode->data);
		last->next=newnode;
		last=newnode;
		
	}
}

void display(node *head)
{
	node *temp;
	if(head->next==NULL)
	{
		printf("list is empty: ");
	}
	else{
		temp=head->next;
	while(temp->next!=NULL)
	{
		printf("%d ",temp->data);
		temp=temp->next;
	}
	printf("%d\n",temp->data);
  }
}

void insert(node *head,int num,int pos)
{
	node *newnode,*temp;
	int i;
	for(temp=head,i=1;(temp!=NULL)&&(i<=pos-1);i++)
    temp=temp->next;
	if(temp==NULL)
	{
		printf("position out of range: ");
	}
	newnode=(node*)malloc(sizeof(node));
	newnode->data=num;
	newnode->next=temp->next;
	temp->next=newnode;
	
}

void search(node *head ,int num)
{
	int pos;
	node *temp;
	
	for(temp=head->next,pos=1;temp!=NULL;temp=temp->nextpos++)
	{
		if(temp->data==num)
		return pos;
	}
	return -1;
}




















	

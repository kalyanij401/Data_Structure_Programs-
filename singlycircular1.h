#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *next;
}node;

//create linked list
void createlist(node *head)//1 6 5
{
	int n,i;
	node *last,*newnode;
	printf("How many nodes=");
	scanf("%d",&n);//3
	last=head;
	for(i=0;i<n;i++)
	{
		newnode=(node *)malloc(sizeof(node));
		printf("enter a node data=");
		scanf("%d",&newnode->data);
		last->next=newnode;
		newnode->next=head->next;
		last=newnode;
	}
}


//display of list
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

// insert  value of begging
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
}
//insert value of ending
void insertending(node *head,int num)//4 2
{
	node *temp ,*newnode,*temp1;
	temp1=head->next;
	temp=head->next;
    while(temp->next!=head->next)
	{
		temp=temp->next;
	}
	newnode=(node *)malloc(sizeof(node));
	newnode->data=num;//5
	newnode->next=temp->next;
	//head->next=newnode;
	temp->next=newnode;
   
}
//delete by value
void deletevalue(node *head,int num)//6
{
	node*temp,*temp1;
    for(temp=head;temp->next!=NULL;temp=temp->next)
	{
		
		if(temp->next->data==num)
		{
		  temp1=temp->next;
		  temp->next=temp1->next;
		  free(temp1);
		  return;	
		}
    }
	printf("Element not found\n");
    	
}
//delete position
void deleteposition(node *head,int pos)//2
{
	node *temp,*temp1;
	int i;
	for(temp=head,i=1;(temp->next!=NULL)&&(i<=pos-1);i++)//1<=1=t
	temp=temp->next;
	if(temp->next==head->next)
	{
		printf("position out of range");
	}
	temp1=temp->next;//200
	temp->next=temp1->next;
	free(temp1);
}


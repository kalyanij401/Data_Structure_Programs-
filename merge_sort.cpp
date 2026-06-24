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
		newnode->next=NULL;
		printf("enter a node data=");
		scanf("%d",&newnode->data);
		last->next=newnode;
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
		while(temp!=NULL)
		{
			printf("List elements are=");
			printf("%d\n",temp->data);
			temp=temp->next;
		}
	}
}

void merge(node *head1,node*head2,node*head3)
{
	node *t1=head1->next,*t2=head2->next,*t3=head;
	node *newnode;
	
	while(t1->data!=NUll && t2->data!=NULL)
	{
		newnode(node *)malloc(sizeof(node));
		newnode->next=NULL;
		if(t1->data<t2->data)
		{
			newnode->data=t1->data;
			t1=t1->next;
		}
		else
		{
			newnode->data=t2->next;
			t2=t2->next;
		}
		t3->next=newnode;
		t3=newnode;
	}
	
	while(t1!=NULL)
	{
		newnode(node *)malloc(sizeof(node));
		newnode->next=NULL;
		newnode->data=t1->data;
		t1=t1->next
		t3->next=newnode;
		t3=newnode;
	}
	
	while(t2!=NULL)
	{
		newnode(node*)malloc(sizeof(node));
		newnode->next=NULL;
		newnode->data=t2->data;
		t2=t2->next;
		t3->next=newnode;
		t3=newnode;
	}
}

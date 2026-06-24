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


//search elements in link list
int search(node *head,int num)
{
	int pos;
	node *temp;
	
	for(temp=head->next,pos=1;temp!=NULL;temp=temp->next,pos++)
	{
		if(temp->data==num)
		{
			return pos;
		}
	}
	return -1;
}

//sort the linked list listenter a choice
void sort(node *head)
{
	int num;
	node *temp,*temp1;
	
	for(temp=head->next;temp!=NULL;temp=temp->next)
	{
		for(temp1=head->next;temp1!=NULL;temp1=temp1->next)
		{
			if(temp->data<temp1->data)
			{
			  num=temp->data;
			  temp->data=temp1->data;
			  temp1->data=num;	
			}
		}
	}
}

void insert(node *head,int num,int pos)//4 2
{
	node *temp ,*newnode;
	int i;
	for(temp=head,i=1;(temp!=NULL)&&(i<=pos-1);i++)
	temp=temp->next;
	if(temp==NULL)
	{
		printf("position out of range");
		return;
	}
	newnode=(node *)malloc(sizeof(node));
	newnode->data=num;//4
	newnode->next=temp->next;
	temp->next=newnode;
	
}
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
		printf("Element not found");
	
}

void deleteposition(node *head,int pos)//2
{
	node *temp,*temp1;
	int i;
	for(temp=head,i=1;(temp->next!=NULL)&&(i<-pos-1);i++)//1<=1=t
	temp=temp->next;
	if(temp->next==NULL)//200
	{
		printf("position out of range");
	}
	temp1=temp->next;//200
	temp->next=temp1->next;
	free(temp1);
}

void reverse(node *head)
{
	node *t1,*t2,*t3;
	t1=head->next;
	if(t1->next==NULL)
	return;
	t2=t1->next;
	if(t2->next==NULL)
	return;
	t3=t2->next;
	t1->next=NULL;
	while(t3!=NULL)
	{
		t2->next=t1;
		t1=t2;
		t2=t3;
		t3=t3->next;
	}
	t2->next=t1;
	head->next=t2;
	
	
}













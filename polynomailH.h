#include<stdio.h>
#include<stdlib.h>
typedef struct node{
	int coef,exp;
	struct node next;
	
};

void createlist(node *head)
{
	int n,i;
	node *newnode,*last=head;
	printf("How many terms:");
	scanf("%d",&n);
	printf("Enter the terms in desending order of power :\n");
	
	for(i=0;i<n;i++)
	{
		newnode=(node*)malloc(sizeof(node));
		newnode->next=NULL;
		printf("enter the coefficient and exponent:");
		scanf("%d %d",&newnode->coef,&newnode->exp);
		last->next=newnode;
		last=newnode;
	}
void display(node *head)
{
	node *temp;
	if(head->next=NULL)
	{
		printf("List is emply:");
		
	}
	else{
		temp=head->next;
		printf("list element are :");
		while(temp!=NULL)
		{
			printf("%dx^%d+",temp->coef,temp->exp);
			temp=temp->next;
		}
	   }
} 
void add(node *head1,node *head2,node *head3)
{
	node *t1=head1->next,*t2=head2->next, *t3=head3,*newnode;
	int i;
	while(t1!=NULL &&t2!=NULL)
	{
		newnode=(node*)malloc(sizeof(node));
		newnode->next=NULL;
		if(t1->exp>t2->exp)
		{
			newnode->exp=t1->exp;
			newnode->coef=t1->coef;
			t1=t1->next;
		}
		else if(t1->exp<t2->exp)
		{
			newnode->exp=t2->exp;
			newnode->coef=t2->coef;
			t2-t2->next;
		}
		else
		{
			newnode->exp=t1->exp;
			newnode->coef=t1->coef+t2->coef;
			t1=t1->next;
			t2=t2->next;
		}
		t3=newnode;
	}
	while(t1!=NULL)
	{
		newnode=(node *)malloc(sizeof(node));
		newnode->next=NULL;
		newnode->exp=t1->exp;
		newnode->coef=t1->coef;
		t3=t3->next;
		t3=newnode;
		t1=t1->next;
	}
		while(t2!=NULL)
	{
		newnode=(node *)malloc(sizeof(node));
		newnode->next=NULL;
		newnode->exp=t2->exp;
		newnode->coef=t2->coef;
		t3=t3->next;
		t3=newnode;
	    t1=t1->next;
	}
}

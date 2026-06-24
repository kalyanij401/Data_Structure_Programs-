#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int data;
	struct node *pre,*next;
}node;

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

/*void display(node *head)
{
	node *temp;
	temp=head->next;
	printf("list element are: ");
	while(temp->next!=head->next)
	{
		printf("%d",temp->data);
		temp=temp->next;
	}
        printf("%d\n",temp->data);
}

*/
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

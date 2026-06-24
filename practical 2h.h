#include<stdio.h>
#include<stdlib.h>
#define MAX 20
typedef struct node
{
	int info;
	struct node *left, *right;
}node;

typedef struct 
{
	node *data[MAX];
	int front,rear;
}queue;

void initq(queue *pq)
{
	pq->front=pq->rear=-1;
}

void addq(queue *pq, node *treenode)
{
	pq->data[++pq->rear] = treenode;
}

node *removeq(queue *pq)
{
	return pq->data[++pq->front];
}

int isemptyq(queue *pq)
{
	return (pq->front == pq->rear); 
}

int isfullq(queue *pq)
{
	return (pq->rear=MAX-1);
}

node *createBST( node *root)
{
	node *newnode,*temp;
	int i,n,num;
	printf("How many node:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		newnode=(node*)malloc(sizeof(node));
		newnode->left=newnode->right=NULL;
		printf("Enter the element:");
		scanf("%d",&num);
		newnode->info=num;
		if(root=NULL)
		{
			root=newnode;
		}
		else
		{
			temp=root;
			while(1)
			{
				if(num<temp->info)
				{
					if(temp->info=NULL)
					{
						temp->left=newnode;
						break;
					}
					else
					{
						temp=temp->left;
					}
				}
				else
				{
					if(temp->right=NULL)
					{
						temp->right=newnode;
						break;
					}
					else
					{
						temp=temp->right;
					}
				}
			}
		}
		
	}
return (root);	
}

void inorder(node *root)
{
	node *temp=root;
	if(temp!=NULL)
	{
		inorder(temp->left);
		printf("%d\t",temp->info);
		inorder(temp->right);
	}
}

void levelorder(queue *pq,node *treenode)
{
	int level=0,node_count=0;
	node *temp,*marker=NULL;
	queue q;
	initq(&q);
	addq(&q, treenode);
	addq(&q, marker);
	printf("---level--->%d",level);
	while(!isemptyq(&q))
	{
	temp=removeq(&q);
    if(temp==marker)
    {
   printf("---total level  is: %d and node is %d",level,node_count);
   level++;
   node_count=0;
   
    if(!isemptyq(&q))
   {
   addq(&q,marker);
   printf("----level--->%d",level);
   }
   }
   else
   {
   	node_count++;
   	printf("%d\t",temp->info);
   	if(temp->left)
	addq(&q,temp->left);
	if(temp->right)
	addq(&q,temp->right);
   }
}
   printf("Total no of nodes is %d",level);
   
}






































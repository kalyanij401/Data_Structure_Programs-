#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
	int info;
	struct node *left, *right
}node;
node * createBST(node * root)
{
	node *newnode,*temp;
	int i,n,num;
	printf("How many nodes:");
	scanf("%d",&n);
	for(i=0;i<=n;i++)
	{
		newnode=(node*)malloc(sizeof (node));
		printf("Enter the element:");
		scanf("%d",&num);
		newnode->info=num;
		newnode->left=newnode->right=NULL;
		if(root==NULL)
		root=newnode;
		else
		{
			temp=root;
			while(1)
			{
				if(num<temp-info)
				{
					if(temp->left==NULL)
					{
					temp->left=newnode;
					break;
				    }
				    else
				    temp=temp->left
				}
				else
				{
					if(temp->right==NULL)
					{
						temp->right=newnode;
						break;
					}
				}
			}
		}
		return(root);
	}
}

// recurcive preorde traversal code
void preorde(node *root)
{
	node *temp =root)
	if(temp!=NULL)
	{
		printf("%d",temp->info);
		preorder(temp->left);
		preorder(temp->left);
	}
}
void inorder(node *root)
{
	node *temp=root;
	if(temp!=NULL)
	{
		inorder(temp->left);
		printf("%d",temp->info);
		inorder(temp->right);
	}
}
void postorder(node *root)
{
	node *temp=root;
	if(temp!=NULL)
	{
		postoreder(temp->left);
		postordeer(temp->right);
		printf("%d",temp->info);
		
	}
}
int countnode(node *root)
{
	static int count=0;
	node *temp=root;
	if(temp!=NULL)
	{
		count++;
		countnode(temp->left);
		countnode(temp->right);
	}
	return count;
}

int countleaf(node *root)
{
	static int leaf=0;
	node *temp=root;
	if(temp!=NULL)
	{
		if((temp->left==NULL)&&(temp->right=NULL))
		left++;
		countleaf(temp->left);
		countleaf(temp->right);
	}
	return leaf;
}
int count_non_leaf(node *root)
{
	static int non_leaf=0;
	node *temp=root;
	if(temp!=NULL)
	{
		if(temp->left)
	   {
	   	if((temp->left!=NULL) || temp->right!=NULL)
	   	non_leaf++;
	   	count_non_leaf(temp->left);
	   	count_non_right(temp->right);
	   }
	   return non_leaf;
	}
	node *treecopy(node *root)
	{
		node *newnode;
		if(root!=NULL)
		{
			newnode=(node *)malloc
		}
	}
	
}

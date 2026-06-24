#include<stdio.h>
#include<stdlib.h>
#include"practical 2h.h"
int main()
{
	node *root=NULL;
	root=createBST(root);
	printf("Inorder travels tree is:");
	inorder(root);
	levelorder(root);
	printf("\n\n");
	
}

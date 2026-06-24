#include<stdio.h>
#include<stdlib.h>
#include"singly2.h"
void main()
{
	int n,num,pos,choice;
	node *head;
	head=(node *)malloc(sizeof(node));
	head->next=NULL;
	
	do
	{
	/*	printf("\n1:create ");
		printf("\n2:display ");
		printf("\n3:insert to starting ");
		printf("\n4:insert to ending ");
		printf("\n5:delete by value ");
		printf("\n6:delete by position ");
		printf("\n7:sort");
		printf("\n8:search");
		printf("\n9:exit");
		printf("Enter a choice(1 to 9):");
		scanf("%d",&choice);
		*/
		
		printf("\n1:create");
		printf("\n2:display");
		printf("\n3:insert ");
		printf("\n4:search");
		printf("\n5:delete by value");
		printf("\n6:delete by position");
		printf("\n7:sort");
		printf("\n8:reverse");
		printf("\n9:Exit");
	    printf("\nEnter a choice(1 to 9)=");
	    scanf("%d",&choice);
	    
		switch(choice)
		{
			case 1:createlist(head);
			    break;
			     
			case 2:display(head);
			    break;
			
			case 3:printf("Enter the new data and pos: ");
			       scanf("%d",&num,&pos);
			      insert(head,num,pos);
			      display(head);
			    break;
			
		}
	} while(choice!=4);
}

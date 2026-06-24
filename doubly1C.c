#include<stdio.h>
#include<stdlib.h>
#include"doubly1H.h"
void main()
{
	int n,pos,num,choice;
	node *head;
	head=(node *)malloc(sizeof(node));
	head->next=NULL;
	do{
		printf("\n1:create");
		printf("\n2:display");
		printf("\n3:insert");
		printf("\n4:search");
		printf("\n5:sort");
		printf("\n6:delete by value");
		printf("\n7:delete by position");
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
        }
   	}while(choice!=3);
}



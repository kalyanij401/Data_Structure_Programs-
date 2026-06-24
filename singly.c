#include<stdio.h>
#include<stdlib.h>
#include"singly.h"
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
		    case 3:printf("Enter the  element and position where insert the value:");
			     scanf("%d%d",&n,&pos);
				 insert(head,n,pos);
				 display(head);	
				break;
				
			case 4:printf("Enter the number to search:");
			      scanf("%d",&num);
			      pos=search(head,num);
			      if(pos==-1)
			      {
			      	printf("not found %d\n",num);
				  }
				  else{
				  	printf(" value found at %d pos %d\n",pos,num);
				  }
			       break;
			
			case 5:sort(head);
			display(head);
		    break;
			       
			case 6:printf("enter a value to delete:");
			scanf("%d",&num);
			deletevalue(head,num);
			display(head);
			break;
			
			case 7:printf("enter a position to delete:");
			scanf("%d",&pos);
			deleteposition(head,pos);
			display(head);
			     break;
			
			case 8:reverse(head);
			      display(head);
			       break;
					
		}
		
		
	}	while(choice!=9);
	}

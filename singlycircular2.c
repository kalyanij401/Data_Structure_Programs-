#include<stdio.h>
#include<stdlib.h>
#include"singlycircular1.h"
void main()
{
	int n,pos,num,choice;
	node *head;
	head=(node *)malloc(sizeof(node));
	head->next=NULL;
	do{
		printf("\n1:create");
		printf("\n2:display");
		printf("\n3:insert begging");
		printf("\n4:insert ending");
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
		    case 3:printf("Enter the new node data:");
			     scanf("%d",&n);
				 insertbegging(head,n);
				 display(head);	
				break;
			case 4:printf("Enter the new node data:");
			     scanf("%d",&n);
				 insertending(head,n);
				 display(head);	
				break;	
				
			case 5:printf("enter a value to delete:");
			scanf("%d",&num);
			deletevalue(head,num);
			display(head);
			break;
			
			case 6:printf("enter a position to delete:");
			scanf("%d",&pos);
			deleteposition(head,pos);
			display(head);
			break;
			
				
		/*	case 4:printf("Enter the number to search:");
			      scanf("%d",&num);
			      pos=search(head,num);
			      if(pos==-1)
			      {
			      	printf("not found %d\n",num);
				  }
				  else{
				  	printf("found %d\n",num);
				  }
			       break;
			
			case 5:sort(head);
			display(head);
		    break;
			    
	
			case 8:reverse(head);
			break;
					
		}
		
		
	}	*/
        }
	}while(choice!=7);
	}

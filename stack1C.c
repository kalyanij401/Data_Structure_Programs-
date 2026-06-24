#include<stdio.h>
#include"stack1H.h"
void  main()
{
	int n,choice;
	stack s;
	initstack(&s);
	do
	{
		printf("\n1:PUSH \n2:POP \n3:PEEK \n4:Exit");
		printf("Enter the choice:");
		scanf("%d",&choice);
		
		switch(choice)
		{
			case 1:
			if(isFull(&s))
			printf("stack is overflow:\n");
			else
			{
				printf("Enter the element to push:");
				scanf("%d",&n);
				push(&s,n);
			}
			break;
			
			case 2:
				if(isEmpty(&s))
				printf("stack is underflow:\n");
				else
				{
					printf("the pop element is:%d\n",pop(&s));
				}
					break;
					
			case 3:
				if(isEmpty(&s))
				printf("stack is underflow:\n");
				else
				{
					printf("the top most elment is:%d\n",peek(&s));
				}
			     	break;
					
			
		}
	}
	while(choice!=4);
}

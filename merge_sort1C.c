#include<stdio.h>
#include<stdlib.h>
#include"merge_sort1.h"
void main()
{
	node *head1,*head2,*head3;
	head1=(node *)malloc(sizeof(node));
	head2=(node *)malloc(sizeof(node));
	head3=(node *)malloc(sizeof(node));
	head1->next=head2->next=head3->next=NULL;
	
	printf("enter first sorted linked list");
	createlist(head1);
	display(head1);

     printf("enter first sorted linked list");
	createlist(head2);
	display(head2);
	
	printf("enter first sorted linked list");
	merge(head1,head2,head3);
	display(head3);
}


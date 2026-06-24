#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"string_reverseH.h"
void main()
{
	int n,i;
	char ch[20];
	stack s;
	initstack(&s);
    printf("Enter a string to push in stack:");
	gets(ch);
	n=strlen(ch);
	printf("total char is %d\n",n);
	push(&s,ch,n);
	printf("reverse string is:");
	while(!isempty(&s))
	{
		printf("%c",pop(&s));
	}
	printf("\n");
}

#include<stdio.h>
#define MAXSIZE 20
typedef struct
{
    char data[MAXSIZE];	
	int top;
}stack;

void initstack(stack *ps)
{
	ps->top=-1;
}

void push(stack *ps,char ch[],int n)
{
	int i;
	for(i=0;i<n;i++)
	ps->data[++ps->top]=ch[i];
}

char pop(stack *ps)
{
  return ps->data[ps->top--];	
}

char peek(stack *ps)
{
	return(ps->top);
}

int isempty(stack *ps)
{
	return(ps->top=-1);
}

int isfull(stack *ps)
{
	return(ps->top=MAXSIZE-1);
}

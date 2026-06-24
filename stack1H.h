#include<stdio.h>
#define MAXSIZE 20
typedef struct
{
	int data[MAXSIZE];
	int top;
}stack;

void initstack(stack *ps)
{
	ps->top=-1;
}

void push(stack *ps,int num)
{
	ps->data[++ps->top]=num;
}

int pop(stack *ps)
{
	return(ps->data[ps->top--]);
}

int isEmpty(stack *ps)
{
	return(ps->top==-1);
}

int isFull(stack *ps)
{
	return(ps->top==MAXSIZE-1);
}

int peek(stack *ps)
{
	return ps->data[ps->top];
}


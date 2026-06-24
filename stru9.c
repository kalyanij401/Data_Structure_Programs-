#include<stdio.h>
struct student{
int rollno;
char name[15];
float per;	
};
int main()
{
	struct student s[5];
	int i;
	for(i=0;i<5;i++)
	{
		printf("enter details for student %d:\n",i+1);
		printf("roll no: name: per:\n");
		scanf("%d%s%f",&s[i].rollno,s[i].name,s[i].per);
        printf("\n");
	}
	printf("details of 5 student:\n");
	for(i=0;i<5;i++)
	{
		printf("student %d:\n",i+1);
		printf("rollno:%d\n",&s[i].rollno);
		printf("name:%s\n",s[i].name);
		printf("per:%f\n",s[i].per);
		
	}
	return 0;
}


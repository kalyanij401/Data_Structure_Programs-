//multiplication of 2 array
#include<iostream>
using namespace std;
int main()
{
	int a[2][2]={{1,2},{3,4}},b[2][2]={{4,3},{2,1}},c[2][2],i,j;
	cout<<"Matrix A : "<<endl;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cout<<a[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<"Matrix B : "<<endl;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			cout<<b[i][j]<<" ";
		}
		cout<<endl;
	}
	cout<<"subtraction of matrix A & B : "<<endl;
	for(i=0;i<2;i++)//
	{
		for(j=0;j<2;j++)
		{
			 c[i][j]=a[i][j]-b[i][j];
			 cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
}


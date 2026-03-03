#include<iostream>   
#include<stdlib.h>
#include<fstream>
using namespace std;
int main()
{
	int first;
	int full[50];
	int count[50];
	int co;
	int k=0;
	FILE *x =fopen("123.txt","r");
	fscanf(x,"%d",&first);
	cout << first << "\n";
	for(int i=2;i<=first;i++)
	{
		co=0;
		while(first%i==0)
		{
			first/=i;
			co++;
		}
		if(co>0)
		{
			full[k]=i;
			count[k]=co;
			k++;
		}
	}
	cout << "Ans=";
	for(int i=k-1;i>=0;i--)
	{
		cout << full[i] << "(" << count[i] << ")";
	}
}


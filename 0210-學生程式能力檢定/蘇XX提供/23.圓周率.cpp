#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
	int sa;
	
	FILE *x=fopen("123.txt","r");
	fscanf(x,"%d",&sa);
	cout << sa << endl;
	int one[sa],sum=0,count=0,co=0,min=65536,ans=0;
	int two[sa];
	cout << "Ans=";
	for(int i=3;i<100000;i++)
	{
		count=0;
		for(int j=1;j<=i;j++)
		{
			if(i%j==0)
			count++;
			if(count>2)
			break;
		}
		if(count==2)
		{
			one[co]=i;
			co++;
		}
		if(co==sa)
		break;
	}
	
	for(int i=0;i<sa-1;i++)
	cout << one[i] << "*";
	
	cout << one[sa-1] << endl;
	
	cout << "Ans=";
	for(int i=0;i<sa;i++)
	{
		int a=one[i]+1;
		int b=one[i]-1;
		if(a%4!=0 && a%2==0)
		{
			two[ans]=a;
			ans++;
		}
		if(b%4!=0 && b%2==0)
		{
			two[ans]=b;
			ans++;
		}
	}
	for(int i=0;i<sa-1;i++)
	cout << two[i] << "*";
	cout << two[sa-1] << endl;	
} 

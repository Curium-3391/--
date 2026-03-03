#include<iostream>  
#include<stdio.h>
#include<string.h>  
using namespace std;  
int main()  
{  
	int a=1,b,c,d;
	float sd;
	int sum=0;
	FILE *x=fopen("123.txt","r");
	fscanf(x,"%f",&sd);
	cout << sd;
	float sda=sd-int(sd);
	int sdb =sd-sda;
	while(sdb>=1)
	{
		int left=sdb%2;
		b=a*left;
		sum+=b;
		a*=10;
		sdb/=2;
	}
	cout << "\nAns=" <<sum << "+";
	for(int i=0;i<3;i++)
	{
		sda*=2;
		if(sda>=1)
		{
			cout << "1";
			sda-=1; 
		}
		else  
		cout << "0";
	}
}

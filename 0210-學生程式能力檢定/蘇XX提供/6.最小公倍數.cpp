#include<iostream>  
#include<stdio.h>
#include<string.h>  
using namespace std;  
int main()  
{  
	int sd[100];
	int sum=0,count=0,max=0,min=65536,co=0,i=0;
	FILE *x=fopen("123.txt","r");
	while(!feof(x))
	{
		fscanf(x,"%d",&sd[i]);
		count++;
		i++;
	}
	for(int i=0;i<count;i++)
	cout << sd[i] << " ";
		cout << "\nAns="; 
	for(int i=0;i<count;i++)
	{
		if(max<sd[i])
			max=sd[i]; 
	}
	for(int i=max;i<1000000000;i++)
	{
		co=0;
		for(int j=0;j<count;j++)
		{
			if(i%sd[j]==0)
			co++;
		}
		if(co==count)
		{
			sum=i;
			cout << sum;
			break;
		}
	}
}

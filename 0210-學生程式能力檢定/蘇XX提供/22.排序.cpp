#include<iostream>  
#include<stdio.h>
#include<string.h>  
#include<stdlib.h>
using namespace std;  
int main()  
{  
	int d,ss[50],count=0,z,i;
    FILE *x=fopen("123.txt","r");
    fscanf(x,"%d",&d);
	while(!feof(x))
	{
		fscanf(x,"%d",&ss[i]);
		count++;
		i++;
	} 
	cout << d << endl;
	for(int i=1;i<=count;i++)
	cout << ss[i] << " ";
	cout << "\nAns=";
	for(int i=0;i<count;i++)
	{
		for(int j=0;j<count-i;j++)
		{
			if(ss[j]>ss[j+1])
			{
				z=ss[j];
				ss[j]=ss[j+1];
				ss[j+1]=z;
			}
		}
	}
	if(d==0)
	{
		for(int i=0;i<count;i++)
			cout << ss[i] << " ";
	}
	if(d==1)
	{
		for(int i=count-1;i>=0;i--)
			cout << ss[i] << " ";
	}
}

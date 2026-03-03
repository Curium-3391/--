#include<stdio.h>     
#include<stdlib.h>   
#include<iostream>
#include<string.h>
#include <math.h>
using namespace std;   
int main()     
{     
	int sx,ss;
	float sum=0,top=0,bot=1;
 	FILE *x=fopen("123.txt","r");
	fscanf(x,"%d %d",&sx,&ss);
	cout << sx << endl << ss << "\nAns=";
	for(int i=1;i<=ss;i++)
	{
		top=sx;
		bot=1;
		for(int j=1;j<i;j++)
		{
			top*=sx;
		}	
		for(int k=1;k<=i;k++)
		{
			bot*=k;
		}
		sum+=(top/bot);
	}
	cout << int(sum) << endl;
}

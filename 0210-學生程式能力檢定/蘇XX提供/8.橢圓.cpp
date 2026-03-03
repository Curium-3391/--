#include<stdio.h>     
#include<stdlib.h>   
#include<iostream>
#include<string.h>
#include <math.h>
using namespace std;   
int main()     
{     
	int sx[3],sum=0,as=0;
	int ss[3][3]={{4,2,1},{1,9,2},{3,5,9}};
	int sss[3]={-16,45,-18};
	int asd[3],co=0;
 	FILE *x=fopen("123.txt","r");
 	
 	for(int i=0;i<3;i++)
		fscanf(x,"%d",&sx[i]);
	for(int i=0;i<3;i++)
		cout << sx[i] << " ";
		
	for(int i=0;i<3;i++)
	{
		sum=0;
		for(int j=0;j<3;j++)
		{
			sum+=(sx[j]*ss[i][j]);
		}
		asd[co]=sum;
		co++;
	}
	sum=0;
	for(int i=0;i<3;i++)
		sum+=(asd[i]*sx[i]);
	for(int i=0;i<3;i++)
		sum+=(sss[i]*sx[i]);
	cout << "\nAns=" <<sum+36;
}

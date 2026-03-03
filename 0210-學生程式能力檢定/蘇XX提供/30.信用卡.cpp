#include<iostream>
#include<stdlib.h>
#include<string.h>
#include<stdio.h>
using namespace std;
int main()
{
	FILE *x = fopen("123.txt","r");
	int round;
	fscanf(x,"%d",&round);
	int data[round][16];
	cout << round << endl;
	for(int i=0;i<round;i++)
	{
		for(int j=0;j<16;j++)
		{
			fscanf(x,"%d ",&data[i][j]);
			cout << data[i][j] << " ";
		}
		cout << endl;
	}
	cout << "Ans=";
			
	for(int i=0;i<round;i++)
	{
		int test[16],k=15,sum=0;
		for(int j=0;j<16;j++,k--)
		{
			if(k%2==1)
				test[k]=data[i][j]*2;	
			else
				test[k]=data[i][j];
			if(test[k]>=10)
			{
				sum+=test[k]%10+test[k]/10;
			}
			else
				sum+=test[k];
		}
		if(sum%10==0)
			cout << "valid ";
		else
			cout << "invalid ";
	}	
} 

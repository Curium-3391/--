#include<iostream>
#include<stdio.h> 
#include<stdlib.h>
#include<string.h>
using namespace std;
int main()
{
	int data[50],round,max=0,sum=0;
	int ans[2],s_sum;
	
	FILE *x= fopen("123.txt","r");
	fscanf(x,"%d",&round);
	cout << round << endl;
	
	for(int i=0;i<round;i++)
	{
		sum=0;
		s_sum=0;
		char check[10]={};
		
		fscanf(x,"%d ",&data[i]);
		cout << data[i] << " ";
		
		sprintf(check,"%d",data[i]);
		
		int len=strlen(check);
		sum=10*len;
		for(int j=0;j<len;j++)
		{
			s_sum+=(int(check[j])-48);			
		}
		sum+=(s_sum%10);
		if(sum>max)
		{
			max=sum;
			ans[0]=sum;
			ans[1]=data[i];
		}
	}
	cout << endl << "Ans=" <<ans[0] << " " << ans[1];
	
}

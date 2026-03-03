#include<iostream>  
#include<stdio.h>
#include<string.h>  
#include<math.h>
#include <stdlib.h>
using namespace std;  
int main()
{
	int sd[3],sum=0,min=65536;
	float ans;
	FILE *x=fopen("123.txt","r");
	for(int i=0;i<3;i++)
	{
		fscanf(x,"%d",&sd[i]);
		printf("%d\n",sd[i]);
	}

	for(float s=0.0001;s<=1;s+=0.0001)
	{
		int df=sd[0];
		for(int i=0;i<sd[1]-1;i++)
		{	
			df*=(1+s);
			df+=sd[0];
		}
		df*=(1+s);
		if(df-sd[2]>10000)
       			break;  
       	int abs_num=abs(df-sd[2]);
        if(abs_num<min)  
        {  
            min=abs(df-sd[2]);  
            ans=s;  
        }  
	}
	printf("Ans=%0.2f%%\n",ans*100);  
 } 


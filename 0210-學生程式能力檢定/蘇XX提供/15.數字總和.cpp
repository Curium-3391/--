#include<stdio.h>     
#include<stdlib.h>   
#include<iostream>
#include<string.h>
using namespace std;   
int main()     
{     
 	char strx[10];
 	int sa,sb,sum=0,count=0;
 	FILE *x =fopen("123.txt","r");
 	fscanf(x,"%d %d",&sa,&sb);
 	cout << sa << " " << sb << "\nAns="; 
 	for(int i=0;i<=sa;i++)
 	{
 		sum=0;
 		sprintf(strx,"%d",i);
 		for(int j=0;j<strlen(strx);j++)
 		{
 			if(strx[j]>='0' && strx[j]<='9')
 			sum+=int(strx[j])-48;
		}
		if(sum==sb)
		count++;
	}
	cout << count << endl;
}

#include <stdio.h>
#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
  	int a,b,c,d,s=0;
  	FILE *x=fopen("123.txt","r");
 	fscanf(x,"%d %d %d %d ",&a,&b,&c,&d);
 	cout << a << " " << b << " " << c << " " << d << "\nAns=";
 	for(int i=0;i<c;i++)
 	{
 		for(int j=0;j<c;j++)
 		{
 			if(i+j==c && (i*a)+(j*b)==d)
 			{
 				cout << i << " " << j;
 				s++;
 				break;
			}
		}
	}
	if(s==0)
	cout << "No Solution";
}

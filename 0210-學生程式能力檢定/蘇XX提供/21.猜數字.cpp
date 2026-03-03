#include <stdio.h>
#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
  	char sa[10],sb[10];
  
  	FILE *x=fopen("123.txt","r");
 	 fscanf(x,"%s %s",&sa,&sb);
  	cout << sa << endl << sb << "\nAns=";
  	int a,b,count;
  	a=b=count=0;
	for(int i=0;i<strlen(sa);i++)
	{
		if(sa[i]==sb[i])
		a++;
		for(int j=0;j<strlen(sa);j++)
		{
			if(sa[i]==sb[j])
			{
				b++;
			}
		}
	}
  	cout << a << "A" << b-a << "B";
}

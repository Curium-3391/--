#include <stdio.h>
#include <iostream>
#include <string.h>
#include <sstream>
using namespace std;
int main()
{
char sd[30];
int sum=0;
FILE *x=fopen("123.txt","r");
fscanf(x,"%s",&sd);
cout <<sd << "\nAns=";	
for(int i=0;i<strlen(sd);i++)
{
	if(sd[i]=='0')
	{
		if(sd[i+2]!='X' && sd[i-2]!='X') 
			if(sd[i-1]!='X' && sd[i+1]!='X')
				if(sd[i-1]!='x' && sd[i+1]!='x')
					sum++;
	}
}
cout << sum;
}

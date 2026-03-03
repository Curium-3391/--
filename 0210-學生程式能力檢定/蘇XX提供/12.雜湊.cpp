#include <stdio.h>
#include <iostream>
#include <string.h>
#include <stdlib.h>
using namespace std;
int main()
{
	char sd[30],we[10];
	unsigned int as,bs;
	int sum=0;
	FILE *x=fopen("123.txt","r");
	fscanf(x,"%s %d",&sd,&as);
	cout << sd << "\n" << as << "\nAns=";
	for(int i=0;i<strlen(sd);i++)
	{
		for(int j=0;j<as;j++)
		{
			we[j]=sd[i++];
		}
		i--;
		sum+=atoi(we);
	}
	cout << sum;
}

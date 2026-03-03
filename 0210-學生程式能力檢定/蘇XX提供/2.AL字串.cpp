#include<iostream>
#include<stdlib.h>
#include<string.h>
#include<stdio.h>
using namespace std;
void * ALString(char * str)
{
	int a=0,l=0;
	int len=strlen(str);
	for(int i=0;i<len;i++)
	{
		if(str[i]=='a' || str[i]=='A')
		{
			a=i;
		}
		if(str[i]=='l' || str[i]=='L')
		{						
			l=i;
			break;
		}
	}
	if(a!=0 && l!=0)
	{
		for(int i=a;i<=l;i++)
			str[i]='@';				
		ALString(str);	
	}
	else
	{
		for(int i=0;i<len;i++)
		{
			if(str[i]!='@')
				cout<<str[i];
		}
	}
}
int main()
{
	FILE *data = fopen("456.txt","r");
	char *point;
	char axs[100];
	point=axs;
	int i=0;
	while(!feof(data))
	{
		fscanf(data,"%c",&axs[i]);
		cout << axs[i];
		i++;
	}
	cout << endl;
	ALString(point);
	
} 

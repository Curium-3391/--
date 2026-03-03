#include<stdio.h>     
#include<iostream>
#include<string.h>
#include<stdlib.h> 
using namespace std;
int main()     
{   
	char sx[30];  
 	FILE *x=fopen("123.txt","r");
 	fscanf(x,"%s",&sx);
 	cout << sx << endl << "Ans=";
 	for(int i=0;i<strlen(sx);i++)
	{
		if(strlen(sx)%2!=0)
		{
			cout << "ERROR\n";
			return 0;
		}
		if(sx[i]=='(')
		{
			if(sx[i+1]==']' || sx[i+1]=='}')
			{
				cout << "ERROR\n";
				return 0;
			}
		}	
		if(sx[i]=='[')
		{
			if(sx[i+1]==')' || sx[i+1]=='}')
			{
				cout << "ERROR\n";
				return 0;
			}
		}
		if(sx[i]=='{')
		{
			if(sx[i+1]==')' || sx[i+1]==']')
			{
				cout << "ERROR\n";
				return 0;
			}
		}
	} 
	cout << "CORRECT\n"; 
}

#include<iostream>
#include<stdlib.h>
#include<string.h>
using namespace std;
void PrintStar(int num)
{
	for(int i=0;i<num;i++)
		cout<<"*";
	cout << endl;
}
void PrintSpace(int num)
{
	for(int i=0;i<num;i++)
		cout<<" ";
	cout << "*" << endl;
}
int main()
{
	FILE *data=fopen("123.txt","r");
	char str[100];
	int i=0,count=0,max=0,space=0;
	while(!feof(data))
	{
		fscanf(data,"%c",&str[i]);	
		cout << str[i];	
		if(str[i]==' ')
		{
			
			if(count>max)
				max=count;
			count=0;
		}
		else
			count++;
		
		i++;
	}
	count--;
	if(count>max)
		max=count;
	cout << endl;
	PrintStar(max+2);
	for(int i=0;i<strlen(str);i++)
	{
		if(space==0)
			cout << "*";
		if(str[i]!=' ')
		{
			cout <<str[i];
			space++;
		}
		else
		{
			if(max!=space)
			{
				space--;
				PrintSpace(max-space-1);
				space=0;
			}
			else
			{
				cout << "*" << endl;
				space=0;
			}
		}
	}
	PrintSpace(max-space);	
	PrintStar(max+2);
}


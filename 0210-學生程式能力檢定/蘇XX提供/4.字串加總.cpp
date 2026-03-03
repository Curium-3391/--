#include<iostream>
#include<stdlib.h>
#include<string.h>
#include<stdio.h>
using namespace std;
void ClearArray(char * array)
{
	int length = strlen(array);
	for(int i=0;i<length;i++)
	{
		array[i]=NULL;
	}
}
int main()
{
	FILE *data = fopen("123.txt","r");
	char str[200],num[10];
	char *num_char;
	num_char=num;
	int i=0,j=0,sum=0;
	while(!feof(data))
	{
		fscanf(data,"%c",&str[i]);
		cout << str[i];
		i++;
	}
	cout << endl;
	int len=strlen(str);
	for(int i=0;i<len;i++)
	{
		if(str[i]>='0' && str[i]<='9')
		{
			num[j]=str[i];
			j++;
		}
		else
		{
			sum+=atoi(num);
			ClearArray(num_char);
			j=0;
		}
	}
	if(strlen(num)!=0)
	{
		sum+=atoi(num);
	}
	cout << "Ans=" << sum;
} 

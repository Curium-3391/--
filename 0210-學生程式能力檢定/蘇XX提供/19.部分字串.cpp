#include <stdio.h>
#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
  char sd[30],sx[30],ss[30];
  FILE *x=fopen("123.txt","r");
  fscanf(x,"%s %s",&sd,&sx);
  cout << sd <<" " << sx << "\nAns=";
  
  int count=0,k=0,d=0;
  int len=strlen(sd);
  
  for(int i=0;i<strlen(sx);i++)
  {
  	if(sd[k]==sx[i])
  	{
  		count++;
  		k++;
	}
	else
	{
		ss[d]=sx[i];
		d++;
	}
  }
  if(count==len)
  cout << "Yes " << ss;
  else
  cout << "No";
}

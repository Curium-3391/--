#include<stdio.h>     
#include<stdlib.h>   
#include<iostream>
#include<string.h>
#include <math.h>
using namespace std;   
int main()     
{     
 	char sx;
 	float sd;
 	float fi=0;
 	FILE *x=fopen("123.txt","r");
	fscanf(x,"%f",&fi);
 	cout << fi;
 	while(1)
 	{
 		sx='@';
 		fscanf(x,"%c%f",&sx,&sd);
 		if(sx=='@')
 			break; 
 		else
 		{
 			cout << sx << sd;
 			switch(sx)
 			{
 				case '+':
 				fi+=sd;
				 break; 
				case '-':
				fi-=sd;
				 break; 
				case '*':
				fi*=sd;	
				 break; 
				case '/':
				fi/=sd;
				 break; 
			}	
		}
	}
 	cout << "=" <<round(fi);
}

#include<iostream>  
#include<stdio.h>
#include<string.h>  
using namespace std;  
int main()
{
	char b[9];
	int n,sum=0;
	FILE *x=fopen("123.txt","r");
	for(int i=0;i<9;i++)
	{
		fscanf(x,"%c",&b[i]);
	    printf("%c",b[i]);
	}
	switch(b[0])
	{
		case 'A':n=10;  break;   
        case 'B':n=11;  break;   
        case 'C':n=12;  break;   
        case 'D':n=13;  break;   
        case 'E':n=14;  break;   
        case 'F':n=15;  break;   
        case 'G':n=16;  break;   
        case 'H':n=17;  break;   
        	case 'I':n=34;  break;   
        case 'J':n=18;  break;   
        case 'K':n=19;  break;   
        case 'L':n=20;  break;   
        case 'M':n=21;  break;   
        case 'N':n=22;  break;   
        	case 'O':n=35;  break;   
        case 'P':n=23;  break;   
        case 'Q':n=24;  break;   
        case 'R':n=25;  break;   
        case 'S':n=26;  break;   
        case 'T':n=27;  break;   
        case 'U':n=28;  break;   
        case 'V':n=29;  break;   
        case 'W':n=32;  break;   
        case 'X':n=30;  break;   
        case 'Y':n=31;  break;   
        case 'Z':n=33;  break;  
	}
	
	int n1=(n%10)*9+(n/10);
	for(int i=1;i<9;i++)
	{
		int n=b[i]-48;
		sum+=n*(9-i);
	}
	int n4=sum+n1;
	n4=10-(n4%10);
	cout << n4;
 } 

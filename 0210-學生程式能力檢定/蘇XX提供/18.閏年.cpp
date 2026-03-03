#include <stdio.h>
#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
  	char day[7][10]={"Sunday","Monday","Tuesday","Wednesday","Tursday","Friday","Saturday"};
	int sa,sb,sc,sum=0;
	FILE *x=fopen("123.txt","r");
	fscanf(x,"%d %d %d",&sa,&sb,&sc);
	cout << sa << " " <<sb << " " <<sc  << "\nAns=";
	int xx=sa;
	//033614 625035
	if(sb==1 || sb==3 || sb==5 || sb==7 || sb==8 || sb==10 || sb==12)
	{
		if(sc>31)
		{
			cout << "Error";
			return 0;
		}
	}
	if(sb==4 || sb==6 || sb==9 || sb==11)
	{
		if(sc>30)
		{
			cout << "Error";
			return 0;
		}
	}
	if(sb==2)
	{
		
		if(sum%4==0)
		{
			if(sc>29)
			{
				cout << "Error";
				return 0;
			}
		}
		else
		{
			if(sc>28)
			{
				cout << "Error";
				return 0;
			}
		}
	}
	sum+=(sa-1900)*365;
	sum+=int((sa-1900)/4);
	for(int i=1;i<sb;i++)
	{
		switch(i)
		{
			case 1:sum+=31;break;
			case 2:
				if(sa%4==0)
					sum+=29;
				else
					sum+=28;	
				break;		
			case 3:sum+=31;break;			
			case 4:sum+=30;break;			
			case 5:sum+=31;break;			
			case 6:sum+=30;break;			
			case 7:sum+=31;break;		
			case 8:sum+=31;break;			
			case 9:sum+=30;break;			
			case 10:sum+=31;break;			
			case 11:sum+=30;break;			
			case 12:sum+=31;break;
		}
	}
	if(sa%4==0)
	{
		if(sb==2)
		sum--;
	}
	sum+=sc;
	cout << day[(sum)%7];
}


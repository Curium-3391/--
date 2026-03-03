#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
	char ss[100];
	int count=0,ans=0;
	FILE *x=fopen("123.txt","r");
	fscanf(x,"%s",&ss);
	cout <<ss << endl << "Ans=";
	for(int i=0;i<strlen(ss);i++)
	{
		if(ss[i]=='C')
		{
			for(int j=i+2;j<strlen(ss);j++)
			{
				if(ss[j]=='C')
				break;
				ans=(int(ss[j]-48));
				ans-=(int(ss[i+1])-48);
				if(ans<0)
					ans+=10;
				cout << ans;
			}
		}	
	}
	cout << endl;
} 

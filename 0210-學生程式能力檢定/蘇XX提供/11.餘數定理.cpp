#include<iostream>
#include<cstdlib>
#include<string.h>
using namespace std;
int main()
{
	int ss[50];
	int count=0,ans=0,sum=1,k=0,wsd=0,i=0;
	FILE *x=fopen("123.txt","r");
	while(!feof(x))	//讀 
	{
		fscanf(x,"%d ",&ss[i]);
		count++;
		i++;
	}
	int arr[count/2];			//每個值得商 
	int ass[count/2];			//每個值得被數值 
	int ax=0;
	
	for(int i=0;i<count;i++)
		cout << ss[i] << " ";	
	cout << "\nAns=";
	
	for(int i=0;i<count;i+=2)
		sum*=ss[i];

	for(int i=0;i<count;i+=2)
	{
		arr[k]=(sum/ss[i]);
		for(int j=1;j<=1000000;j++)
		{
			if((arr[k]*j)%ss[i]==1)
			{
				ass[ax]=j;
				ax++;
				break;
			}
		}
		k++;	
	}
	for(int i=0,j=1;i<(count/2);i++,j+=2)
	{
		wsd+=arr[i]*ss[j]*ass[i];
	}
	cout << wsd%sum;
} 

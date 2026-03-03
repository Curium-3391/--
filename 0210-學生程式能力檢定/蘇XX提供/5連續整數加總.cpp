#include<stdio.h>     
#include<iostream>
using namespace std;
int main()     
{     
    int a[50],sum=0,i=0,max=0,count=0;     
    FILE *x = fopen("123.txt","r");
	while(!feof(x))
	{
		fscanf(x,"%d",&a[i]);
		i++;
		count++;
	}   
    for(int i=0;i<count;i++)
    	cout << a[i] << " "; 
    for(i=0;i<count;i++)     
        {        
            sum=0;     
            for(int j=i;j<count;j++)     
            {          
                sum+=a[j];     
                if(sum>max)     
                	max=sum;                     
            }     
        }     
    printf("\nAns=%d\n",max);        
}  

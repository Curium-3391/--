#include <stdio.h>
#include<iostream>
using namespace std;
int main()
{
  int m,d;
  int i,n=0;
  FILE *x=fopen("123.txt","r");
  fscanf(x,"%d %d",&m,&d);
  cout << m << " " << d << endl;
  for(n=1,i=1;i<m;i++)
  {
    switch(i)
    {
     case 2:
      n+=28;break;
     case 1:
     case 3:
     case 5:
     case 7:
     case 8:
     case 10:
     case 12:
      n+=31;break;
     case 4:
     case 6:
     case 9:
     case 11:
     n+=30; break;
    }
  }
  n+=d;
  printf("Ans=%d",n%7);
  return 0;
}

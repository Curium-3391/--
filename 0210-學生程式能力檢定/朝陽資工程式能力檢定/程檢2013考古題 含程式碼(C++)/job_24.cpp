/*範例輸入： 
5
8
範例輸出：
5
8
Ans=137
*/

#include<stdio.h>
#include<iostream.h>
void main()
{
 int val[2],i,j;
 double sum=0,numer,den;
 FILE *f1=fopen("d.txt","r");
 fscanf(f1,"%d\n%d",&val[0],&val[1]);
 cout << val[0] <<endl << val[1] <<endl;
 for(i=0;i<val[1];i++)
 {
  numer=val[0];		//numer=一次方
  den=1;			//den=一階層
  for(j=0;j<i;j++)
  {
   numer*=val[0];	//二次方以上
   den*=(j+2);		//二階層以上
  }
  sum+=numer/den;		//sum=分子/分母
 }
 cout << "Ans="<<(int)sum <<endl;
}
/*一個完美數(perfect number)是指一個正整數N，
N所有的因數（包含1，但不包含N）的總和恰好等於N，則N稱為完美數，
例如：6是一個perfect number，因為6的因數1, 2, 3的總和恰巧等於6。
數字28是另一個perfect number，28的因數1+2+4+7+14，也剛好等於28。
請從資料檔b.txt中讀入一個正整數N，然後輸出一個小於等於N，
且最接近N的perfect number。
範例輸入： 
30
範例輸出：
30
Ans=28
*/

#include<iostream.h>
#include<stdio.h>
void main(void)
{
 int i=0,j=0,num,sum;
 FILE *f1=fopen("b.txt","r");
 fscanf(f1,"%d",&num);
 cout << num << endl << "Ans=";
 for(i=num;i>0;i--)
 {
  sum=0;
  for(j=1;j<i;j++)			//找出i的因數
  {
   if(i%j==0)			//如果是因數就加進sum
   sum+=j;
  }
  if(sum==i)			//符合完美數的條件
  {cout << i <<endl; break;}
 }
 fclose(f1);
}  
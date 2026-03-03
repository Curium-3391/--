/*數學大師歐勒找到了一個圓周率的無窮乘積計算式：
在這個公式內所有的分子都是大於2的質數，分母則是不能被4整除且最靠近分子的偶數。
請撰寫一個程式，可以從資料檔c.txt中讀入一個正整數n後，
接著分別列出上面式子到第n項的分子與分母的乘積運算式，
第一行輸出分子的乘積運算式，第二行輸出分母的乘積運算式。
範例輸入一： 
5
範例輸出一：
5
3*5*7*11*13
2*6*6*10*14

範例輸入二： 
8
範例輸出二：
8
3*5*7*11*13*17*19*23
2*6*6*10*14*18*18*22
*/


#include<iostream.h>
#include<stdio.h>
void main(void)
{
 int i=0,j=0,k=0,num,ck,count=0;
 int val[20];
 FILE *f1=fopen("c.txt","r");
 fscanf(f1,"%d",&num);
 cout << num << endl;
 i=3;	
 while(count!=num)	//count=計算已找出多少個質數
 {
  ck=0;
  for(j=2;j<i;j++)		//找出質數
   if(i%j==0)
    ck++;
  if(ck==0)			//找到質數
  {
	  val[count++]=i;
	  cout << i; 
	  if(count!=num)
	   cout << "*";
  }
  i++;
 }
  cout << endl;
 for(i=0;i<num;i++)
 {
  k=j=val[i];
  while(1)
   if((j+=1)%4!=0)			//找出可能大於分子且不被4整除的分母
   {
	   cout << j; 
	   if(i!=num-1)
		cout <<"*"; 
	   break;
   }
   else if((k-=1)%4!=0)		//找出可能小於分子且不被4整除的分母
   {
	   cout << k; 
	   if(i!=num-1)
		cout <<"*"; 
	   break;
   }
 }
 cout <<endl;
 fclose(f1);
}
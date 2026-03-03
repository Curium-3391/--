/*中國餘數定理最早記載於第一世紀之孫子算經中，其原題目為：
今有物不知其數，三三數之剩二，五五數之剩三，七七數之剩二，問物幾何？ 
其計算過程如下：
1.首先計算所有質數的乘積 -> N=3*5*7=105
2.計算N除以每個質數的商 -> 105/3=35, 105/5=21, 105/7=15
3.計算這個商的倍數值，使得對原質數取餘數的結果為1
35*y1 mod 3=1 得到 y1=2
21*y2 mod 5=1 得到 y2=1
15*y3 mod 7=1 得到 y3=1
4.答案x等於每個質數的商、倍數值、餘數三者乘積的總和mod 原來質數的乘積 
x=35*2*2+21*1*3+15*1*2 mod 105=23
請撰寫一個程式從資料檔e.txt依序讀入幾個質數（不一定只有三個質數）與對應的餘數，然後輸出解答。
範例輸入： 
3 2 5 3 7 2
範例輸出：
3 2 5 3 7 2
Ans=23
*/

#include<iostream.h>
#include<stdio.h>
void main(void)
{
 int i=0,j=0,count=0,sum=1,tmp;
 int val1[20],val2[20],val3[20],val4[20];
 FILE *f1=fopen("e.txt","r");
 while(fscanf(f1,"%d %d",&val1[count],&val2[count])!=EOF)
 {
	 sum*=val1[count];						//比對題目的第一步
	 cout << val1[count++] << " " << val2[count] <<" ";
 }
 cout <<endl;
 for(i=0;i<count;i++)
 {
  val3[i]=sum/val1[i];				//比對題目的第二步
  j=1;
  while(tmp!=1)
  {
   j++;
   tmp=(val3[i]*j)%3;			//比對題目的第三步
  }
  val4[i]=j;
 }
 tmp=0;
 for(i=0;i<count;i++)
  tmp+=val2[i]*val3[i]*val4[i];	//比對題目的第四步
 sum=tmp%sum;
 cout << "Ans=" << sum <<endl;
 fclose(f1);
}
/*請寫一個程式，從資料檔(a.txt)讀入一個正整數，把它的所有質因數找出來。
例如：如果輸入是72，因為72=23×32，於是質因數就有2與3，
如果輸入是181944，因為181944=192×7×32×23，於是質因數就有19，7，3與2。
為方便起見，192×7×32×23，使用19(2)7(1)3(2)2(3)作輸出。
也就是說，ab 輸出為 a(b)。
範例輸入：
181944
範例輸出：
181944
Ans=19(2)7(1)3(2)2(3)
*/

#include<iostream.h>
#include<stdio.h>
void main(void)
{
 int prime[50],i,j,num,ck=0,tmp,tmp2,count=0;
 FILE *f1=fopen("a.txt","r");
 fscanf(f1,"%d",&num);
 cout << num << endl;
 for(i=2;i<num;i++)
 {
  ck=0;
  for(j=2;j<i;j++)
   if(i%j==0)		//有一項整除就不是質數
	ck++;		
   if(ck==0)			//ck=0表示i是質數
	if(num%i==0)		//餘數=0表示i是num的質因數
	{
	 tmp=i; ck=1;	
	 while(num%tmp==0)
	 {
	  tmp2=tmp;		//保留前一次平方後的值
	  tmp*=i;		//係數次方後的數字
	  ck++;			//次方數
	 }
	 num/=tmp2;		//使num減小  讓迴圈次數變少
	 prime[count++]=ck-1;	//放入次方
	 prime[count++]=i;		//放入係數
	}
 }
 cout <<"Ans=";
 for(i=count-1;i>=0;i-=2)				//顯示結果
  cout << prime[i] << "(" << prime[i-1] << ")";
 cout << endl;
 fclose(f1);
}
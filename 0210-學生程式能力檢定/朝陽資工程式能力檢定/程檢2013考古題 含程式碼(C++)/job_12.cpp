/*雜湊(hashing)是用來計算一個鍵值(key value)對應之索引(index)的方法，
而「折疊法」是雜湊函數的方法之一，假設有一個鍵值為5120969190600791，
而折疊的長度為3，折疊的計算過程如下，首先鍵值先依照折疊長度加以切割，
由於鍵值有16個數字，每3個數字進行切割的話，可以切出6段，如下所示：
512 096 919 060 079 1
接著這些數值進行加總就可以得到所需要的索引1667，如下所示：
512+096+919+060+079+1=1667
所以請撰寫一個程式從b.txt中讀入兩行資料，第一行是鍵值的字串，
第二行是折疊的長度，接著輸出索引的結果。
範例輸入： 
5120969190600791
3
範例輸出：
5120969190600791
3
Ans=1667
*/

#include<stdio.h>
#include<iostream.h>
void main() 
{ 
 int val[20],sum=0,i,count=0,j=0,num;
 char str[20];
 FILE *f1=fopen("b.txt","r");
 while(fscanf(f1,"%c",&str[count])!=EOF)
 {
  if(str[count]!='\n')			
   cout << str[count++];		//讀取折疊的長度前的數字
  else
  {
	  fscanf(f1,"%d",&num); 	//讀取折疊長度
	  cout << endl << num << endl;
  }

  /*  if(i%num!=0||i==0)        //另一種寫法
   sum=sum*10+(str[i]-'0');
  else
  {
   val[v++]=sum;
   cout <<sum<<endl;
   sum=0;
   sum=sum*10+(str[i]-'0');
  }
  */

 }
 for(i=0;i<count;i++)
 {
  if(i%num==0 && i!=0)			//i!=0目的在不讓0%num的情況產生
  {
	  val[j++]=sum;				//把算出的值丟進val
	  sum=0;
  }
   sum=10*sum+(str[i]-'0');		//算出折疊長度之間的數字
 }
 for(i=0;i<j;i++)				//可能是從最後一個算出來的值加到倒數第二個值
  sum+=val[i];					//或是從第一個加到最後一個值
 cout << "Ans=" << sum << endl;	
 fclose(f1);
}
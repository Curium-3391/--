/*試寫一程式，從檔案e.txt讀入一串整數，
計算出此串整數中某部分連續整數和為最大值
，並由螢幕輸出。
範例輸入：
   1 2 -6 3 -2 4 -1 3 2 -4
   計算方法：最大值是3+(-2)+4+(-1)+3+2=9
   範例輸出：
   1 2 -6 3 -2 4 -1 3 2 -4
   Ans=9
*/

#include<stdio.h>
#include<iostream.h>
void main(void)
{
 int val[20],i=0,j,count=0,max=0,sum,k;
 FILE *f1=fopen("e.txt","r");
 while(fscanf(f1,"%d ",&val[count])!=EOF)	//讀入數值
  cout << val[count++] << " ";
 cout << endl;
for(k=0;k<count;k++)
 {
  sum=0;
  for(j=k;j<=count;j++)
  {
   sum+=val[j];			//sum=每一輪的加總數字
   if(max<sum)
	max=sum;			//max=最大的加總數字
  }
 }
 cout<< "Ans=" << max <<endl;
 fclose(f1);
}
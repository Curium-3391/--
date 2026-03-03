/*從檔案(c.txt)讀入一算術四則運算式，計算並列印其結果。 
(1)運算式包含 + - * / 四則算術運算
(2)輸入數字可能包含小數點
(3)不分 + - * / 一律由左而右依序計算
(4)運算式的最後結果依四捨五入後取整數值
以下幾個範例可供參考測試之：
範例輸入一：
15*3/8*10/3=
範例輸出一：
15*3/8*10/3=19
範例輸入二：
6.53*5+3-8=
範例輸出二：
6.53*5+3-8=28
*/

#include<stdio.h>
#include<iostream.h>
struct Num
{
 float math;		//放數字
 char op;			//放運算元
};
void main(void)
{
 int i=0,count=0;
 float tmp;
 struct Num num[20];
 FILE *f1=fopen("c.txt","r");
 while(fscanf(f1,"%f%c",&num[count].math,&num[count].op)!=EOF)
 {cout << num[count].math << num[count].op;  count++;}
 tmp=num[0].math;
 for(i=0;i<count;i++)
//--------------以下為判斷+-*/---------------
  if(num[i].op=='+')		
   tmp+=num[i+1].math;
  else if(num[i].op=='-')
   tmp-=num[i+1].math;
  else if(num[i].op=='*')
   tmp*=num[i+1].math;
  else if(num[i].op=='/')
   tmp/=num[i+1].math;
//--------------------------------------------
  else if(num[i].op=='=')
   tmp+=0.5;				//四捨五入
  cout << (int)tmp <<endl;	//輸出整數
 fclose(f1);
}
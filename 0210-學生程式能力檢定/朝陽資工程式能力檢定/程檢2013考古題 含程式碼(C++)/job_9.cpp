/*閏年的規則為每三年後第4年的2月為29日，請由檔案 d.txt 中讀入一個日期，
格式為(西元制年 月 日，且年度範圍為1900 1月1日至2100 12 月31日)請先判斷日期是否合法？
如果合法請輸出此日期為星期幾？
(可以使用2003 7 9星期三為基準前後來推算) 
(Sunday, Monday, Tuesday, Wednesday, Thursday, Friday, Saturday)
範例輸入一：
1988 9 32
範例輸出一：
1988 9 32
Ans=Error
範例輸入二：
2002 11 10
範例輸出二：
2002 11 10
Ans=Sunday
*/

#include<stdio.h>
#include<iostream.h>
void main(void)
{
 int i,date[3],count=0,days=0;
 int month[12]={31,28,31,30,31,30,31,31,30,31,30,31};
 char *day[7]={"Sunday","Monday","Tuesday","Wednsday","Thursday","Friday","Saturday"};
 FILE *f1=fopen("d.txt","r");
 while(fscanf(f1,"%d ",&date[count])!=EOF)
  cout << date[count++] << " " ;			//讀取日期
 cout << endl;
 date[0]-=1900;
 days=(date[0]/4)*1461;				//1461=四年的週期天數
 days+=(date[0]%4)*365;				//365=一年的天數
 for(i=0;i<date[1]-1;i++)
 {
  if(date[0]%4==0 && i==1)			//閏年的二月有29天
  days+=29;	
  else
  days+=month[i];
 }
 days+=date[2];
 if(date[1]>12)					//判斷月份
 cout << "Ans=Error" << endl;
 else if(date[2]>31)			//判斷日期
 cout << "Ans=Error" << endl;
 else if(date[0]%4!=0 && date[1]!=1 && date[2]>28)	//判斷閏年的二月
 cout << "Ans=Error" << endl;
 else
 cout << "Ans=" << day[days%7] << endl;		//以上無誤則顯示結果
 fclose(f1);
}
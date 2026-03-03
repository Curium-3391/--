/*有一運算式，其運算規則為(運算子,運算元,運算元)。
例如(*,3,5)表示3*5，結果等於15。運算子可為+,-,*,/，
運算元則是一個正或負整數，若有多重括弧，
則以內部括弧先處理。
請設計一個程式可以從資料檔a.txt讀入一個運算式，並輸出結果。 
範例輸入： 
(+,(*,3,5),(-,(*,2,4),6))
範例輸出：
(+,(*,3,5),(-,(*,2,4),6))
Ans=17
*/

//如果要求快的話，可以不用額外作堆疊類別，直接在主程式控制top就可以了

#include<stdio.h>
#include<iostream.h>

class Stack				//class堆疊
{
private:
 char data[30];	//堆疊
 int top;		//堆疊的頂點
public:
	Stack(){top=0;}		//建構子
 void push(char ch){data[top++]=ch;}	//放置資料
 char pop(){top--; char tmp=data[top]; data[top]=NULL; return tmp;} //取出資料
 void disp(){top=0; while(data[top]!=NULL)cout << data[top++];}		//顯示堆疊內容
};

void main()
{
 Stack stack;			//宣告堆疊stack
 int num,i,mult,val[2];
 char ch;
 FILE *f1=fopen("a.txt","r");
 while(fscanf(f1,"%c",&ch)!=EOF)
 {
   cout << ch;			//顯示字元
  if(ch!=')')			//沒讀取到')'時丟進堆疊
   stack.push(ch);
  else					//讀取到')'
  {
   mult=1; num=0; i=0;
   while((ch=stack.pop())!='(')	//判斷是否為'(' 
   {
	if(ch>='0' && ch<='9')		//判斷讀入字元是否為0~9
	{num+=mult*(ch-'0'); mult*=10;}
	else if(ch==',')			//把讀入的數字放入val陣列
	{val[i++]=num; mult=1; num=0;}
//-------------以下為+-*/運算-------------
	else if(ch=='+')
	 val[0]=val[1]+val[0];
	else if(ch=='-')
	 val[0]=val[1]-val[0];
	else if(ch=='*')
	 val[0]=val[1]*val[0];
	else if(ch=='/')
	 val[0]=val[1]/val[0];
//-----------------------------------------
   }
   if(val[0]>9)			//資料有可能會大於9  個位十位要分開算
   {stack.push((val[0]/10)+'0'); stack.push((val[0]%10)+'0');}
   else					//沒有大於9
    stack.push(val[0]+'0');
  }
 }
 cout << endl << "Ans=";
 stack.disp();			//顯示堆疊內容
 cout << endl;
 fclose(f1);
}
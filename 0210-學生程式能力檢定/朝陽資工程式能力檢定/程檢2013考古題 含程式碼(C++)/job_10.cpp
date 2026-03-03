/*分別自檔案 e.txt 讀入一串由()[]{}所組成之字串，判斷字串是否合法，
一個()[]{}必須對稱存在，且對應的括號間不能插入單獨的括號。
範例輸入一：
({[()]()})
範例輸出一：
({[()]()})
Ans=CORRECT
範例輸入二：
(){[()]()
範例輸出二：
(){[()]()
Ans=ERROR
*/

#include<stdio.h>
#include<stdlib.h>
#include<iostream.h>
void del(char *sign,int count,char op,char op2);
void main(void)
{
 int count=0,i,bad=0;
 char sign[100];
 FILE *f1=fopen("e.txt","r");
 while(fscanf(f1,"%c",&sign[count])!=EOF)
	 cout << sign[count++];
 cout << endl;
 del(sign,count,'(',')');		//(陣列,陣列大小,左括號,右括號)
 del(sign,count,'[',']');
 del(sign,count,'{','}');
 for(i=0;i<count;i++)
  if(sign[i]!=NULL)
   bad++;
 if(bad==0)
 cout << "Ans=CORRECT" << endl;
 else
 cout << "Ans=ERROR" << endl;
 fclose(f1);
}

void del(char *sign,int count,char op,char op2)
{
 int i,check,tmp,ck;
 do{
 check=0; ck=0;
 for(i=0;i<count;i++)
 if(sign[i]==op)
  tmp=i;			//tmp=最後的左括號
 for(i=tmp+1;i<count;i++)
  if(sign[i]!=op2)
   ck++;			//ck=到右括號前的符號總數
  else
   if(ck%2==0)		//餘0表示中間都是對稱存在
   {sign[i]=NULL; sign[tmp]=NULL;  check=1; break;}
 }while(check!=0);			//判斷到找不到成對的括號為止
}
/*叫级糶祘Α眖郎e.txtい弄タ俱计n籔k
钡帝块0~n计い–计羆k计
絛ㄒ块
100 5
ボ璶眖0~100いт计羆5计计硂ㄇ计Τ
5
141 + 4 = 5
232 + 3 = 5
323 + 2 = 5
414 + 1 = 5
505 + 0 = 5
絛ㄒ块
100 5
Ans=6
*/

#include<stdio.h>
#include<iostream.h>
void main()
{
 int val[2],i=0,ck=0;
 FILE *f1=fopen("e.txt","r");
 while(fscanf(f1,"%d",&val[i])!=EOF)
  cout << val[i++]<<" ";
 cout << endl <<"Ans=";
 for(i=1;i<val[0];i++)
 {
  if((i%10+i/10)==val[1])		//计㎝计癬ㄓ单浪琩碞仓ck
   ck++;
 }
 cout << ck << endl;
 fclose(f1);
}
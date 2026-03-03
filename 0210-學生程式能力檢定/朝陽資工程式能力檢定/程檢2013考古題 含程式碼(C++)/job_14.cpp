/* Quoted-Printable是寄送郵件的時候常常使用的編碼格式，
其編碼的原則是將中文字的兩個Bytes編成一般的ASCII，
比如說："我"的是由A7DA (十六進制)這兩個Bytes所構成，
其中A7的十進位值(10*16+7 )超過127所以在A7前面加上一個等號(=)，
編成=A7, 相同地，DA的十進制值也超過127所以被編成=DA，
最後中文字"我"就被編成=A7=DA。另外，"愛"兩個位元組為B752其中，
B7換成十進位時超過127所以編成=B7，而52轉成十進制值小於127，
所以直接以52的ASCII的字元來表示，也就是R 所以， "愛"就被編成 =B7R。
請撰寫一個程式從檔案d.txt中讀入一連串編碼過的資料，輸出原來未編碼的數值，
亦即這串資料所表示的中文字串。
範例輸入：
=A6=D1=AEv=B1z=A6n
範例輸出：
=A6=D1=AEv=B1z=A6n
Ans=老師您好
*/

#include<stdio.h>
#include<iostream.h>
#include<stdlib.h>
void main()
{
 int count=0,j,i=0,k=0,sum,val[2];
 char str[50];
 FILE *f1=fopen("d.txt","r");
 while(fscanf(f1,"%c",&str[count])!=EOF)
  cout << str[count++];
 cout << endl <<"Ans=";
 while(i<count)
 {
//--------------------以下是處理超過127------------------
  if(str[i]=='=')
  {
   sum=0;
   i++;
   for(j=0;j<2;j++)			//超過127會有兩碼  所以要做兩次
   {
	if(str[i]>='0' && str[i]<='9')		//-----十六進制轉十進制-----
	 sum=16*sum+(str[i]-'0');
	else if(str[i]>='A'&&str[i]<='F')
	 sum=16*sum+((str[i]-'A')+10);
	i++;
   }
   val[k++]=sum;		//結果丟進val
  }
//--------------------以下是處理小於127------------------
  else
	val[k++]=str[i++];		//直接丟入val
  if(k>=2)				//兩個值為一個字，所以放滿兩個就顯示出來
  {
	  cout<<(char)val[0]<<(char)val[1];
	  k=0;
  }
 }
 cout << endl;
 fclose(f1);
}
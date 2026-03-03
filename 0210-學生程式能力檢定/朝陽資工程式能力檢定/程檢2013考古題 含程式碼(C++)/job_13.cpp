/*公共電話或者大哥大的按鍵上都有對應的英文字，如下所示：
號碼	字元
2		A B C
3		D E F
4		G H I
5		J K L
6		M N O
7		P Q R S
8		T U V
9		W X Y Z
剛開始這樣的設計是為了讓人們方便記住一個號碼，
例如： "HURRYUP" 表示的號碼為 "4877987"，記住"HURRYUP"比記住"4877987"容易的多。
請撰寫一個程式，可以從檔案c.txt中讀入一串由大寫A~Z所組成的文字（長度不限），
接著將這串文字依照上面的對照表進行轉換，然後輸出對應的這一串數字。
範例輸入：
HURRYUP
範例輸出：
HURRYUP
Ans=4877987
*/


#include<stdio.h>
#include<iostream.h>
#include<stdlib.h>
void main()
{
 int i=0,j;
 char str[100];
 FILE *f1=fopen("c.txt","r");
 while(fscanf(f1,"%c",&str[i])!=EOF)
  cout << str[i++];
 cout << endl <<"Ans=";
 for(j=0;j<i;j++)
  switch(str[j])		//判斷字元屬於哪個數字
 {
  case 'A':
  case 'B':
  case 'C':
   cout << "2";
  break;
  case 'D':
  case 'E':
  case 'F':
   cout << "3";
  break;
  case 'G':
  case 'H':
  case 'I':
   cout << "4";
  break;
  case 'J':
  case 'K':
  case 'L':
   cout << "5";
  break;
  case 'M':
  case 'N':
  case 'O':
   cout << "6";
  break;
  case 'P':
  case 'Q':
  case 'R':
  case 'S':
   cout << "7";
  break;
  case 'T':
  case 'U':
  case 'V':
   cout << "8";
  break;
  case 'W':
  case 'X':
  case 'Y':
  case 'Z':
   cout << "9";
  break;
 }
 cout << endl;
 fclose(f1);
}

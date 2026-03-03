/*請從資料檔d.txt讀入好幾行字串資料，字串資料是由字元('a'~'z','A'~'Z')、
數字('0'~'9')以及空白字元所構成的，
接著將字串中這些由字元或者空白隔開的數字部分進行加總(54+256+72+125+56+22+66=751)，
並且將原字串以及結果輸出。
範例輸入： 
Cyut54is a356good 72school
Ne125ver 56give22 66up
計算方法：54+356+72+125+56+22+66=751
範例輸出：
Cyut54is a356good 72school
Ne125ver 56give22 66up
Ans=751
*/

#include<stdio.h>
/*請從資料檔d.txt讀入好幾行字串資料，字串資料是由字元('a'~'z','A'~'Z')、數字('0'~'9')以及空白字元所構成的，接著將字串中這些由字元或者空白隔開的數字部分進行加總(54+256+72+125+56+22+66=751)，並且將原字串以及結果輸出。
範例輸入： 
Cyut54is a356good 72school
Ne125ver 56give22 66up
計算方法：54+356+72+125+56+22+66=751
範例輸出：
Cyut54is a356good 72school
Ne125ver 56give22 66up
Ans=751
*/

#include<iostream.h>
void main(void)
{
 int i,count=0,j=0,sum=0,val[20],ck=0;
 char str[100];
 FILE *f1=fopen("d.txt","r");
 while(fscanf(f1,"%c",&str[count])!=EOF)
  cout << str[count++];				//讀入字串
 cout << endl;
 for(i=0;i<count;i++)
  if(str[i]>='0' && str[i]<='9')	//判斷是否字元為0~9
  {sum=10*sum+(str[i]-'0'); ck=1;} 
  else if(ck==1)
  {val[j++]=sum;  sum=0; ck=0;}			//把數值丟進val
 sum=0;
 for(i=0;i<j;i++)
  sum+=val[i];				//加總全部數值
 cout<< "Ans=" << sum << endl;
 fclose(f1);
}
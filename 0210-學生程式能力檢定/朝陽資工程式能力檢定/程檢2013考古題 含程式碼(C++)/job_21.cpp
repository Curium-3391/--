/*瞦计叫级糶祘Α眖a.txtい弄ㄢ计﹃程10计ぃ狡
耞﹃い–计璝琌ㄢ﹃竚计常玥癘更A
璝琌ㄢ﹃常Τ硂计琌竚ぃ玥癘更B
讽⊿ΤA⊿ΤB玥块0A0B┏琌块絛ㄒ
14685
47653
块挡狦
14685
47653
Ans=1A2B
*/

#include<iostream.h>
#include<stdio.h>
#include<string.h>
void main(void)
{
 int i=0,j=0,len1,len2,A=0,B=0;
 char num1[10],num2[10];
 FILE *f1=fopen("a.txt","r");
 fscanf(f1,"%s\n%s",&num1,&num2);
 cout << num1 << endl<< num2 <<endl;
 len1=strlen(num1); len2=strlen(num2);		//ㄢ﹃
 for(i=0;i<len1;i++)
  for(j=0;j<len2;j++)
  if(num1[i]==num2[j])
  {
   if(i==j)		//ダ竚妓
	A++;
   else			//ダ竚ぃ
	B++;
  }
  cout << "Ans=" << A << "A" << B << "B" << endl;
 fclose(f1);
}

/*部分序列字串指原字串中刪掉一個以上字元且不改變原順序的部份字串。
請撰寫程式從資料檔d.txt讀入兩個字串(每一字串皆不超過50字元)，
判斷第一個字串是否為第二個字串的部份序列字串，
若是則輸出Yes以及被刪除之部分序列字串，否則輸出No。
範例輸入一：
bcfg gcbgcefgjvk
範例輸出一：
bcfg gcbgcefgjvk
Ans=Yes gcgejvk
範例輸入二： 
bcfg gcagcefgjvk
範例輸出二：
bcfg gcagcefgjvk
Ans=No
*/

#include<stdio.h>
#include<string.h>
#include<iostream.h>
void main()
{
 int i=0,j=0,len1,len2,ck=0;
 char str1[20],str2[50];
 FILE *f1=fopen("d.txt","r");
 fscanf(f1,"%s %s",&str1,&str2);
 cout << str1 << " " << str2 << endl;
 len1=strlen(str1);  len2=strlen(str2);		//計算兩個字串的長度
 for(i=0;i<len2;i++)
  if(str2[i]==str1[j])
  {j++; ck++; str2[i]=NULL;}				//找到一樣的令該位置=NULL
 if(ck==len1)			//如果str1都有在裡面且順序一樣
 {
  cout << "Ans=Yes ";
  for(i=0;i<len2;i++)
   if(str2[i]!=NULL)
	cout << str2[i];
   cout <<endl;
 }
 else
  cout << "Ans=No"<<endl;
 fclose(f1);
}
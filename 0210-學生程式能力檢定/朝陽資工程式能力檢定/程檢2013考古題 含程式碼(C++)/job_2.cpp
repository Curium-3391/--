/*對於一個字串若起始字元為A，最後字元為L，且其間不含任何A或L字元則稱AL字串。 
例：　A PENCIL  或    A XXBBHCL  （四方形表示空白字元）
請設計一程式能從資料檔b.txt讀入一個字串（不超過 200個字元），然後消去所有可能的AL字串，使得消去後之輸出不包含AL字串。
範例輸入： 
This is a ball
範例輸出：
This is a ball
Ans=This is
*/

#include<stdio.h>
void main(void)
{
 int i=0,count=0,tmp=0,tmp2=0,ck=0;	
 char str[200];
 FILE *f1=fopen("b.txt","r");
 
 while(fscanf(f1,"%c",&str[count])!=EOF)
   printf("%c",str[count++]) ;			//讀取字串
 printf("\n");
 
 do{
	 ck=0;
	 for(i=0;i<count;i++)
	 if(str[i]=='a'||str[i]=='A')		
	 {
		 tmp=i;            //tmp=找到的最後一個A
		 if(ck==0)
		 {
			 ck++; i++;    
		 }
	 }
	 for(i=tmp;i<count;i++)
	 if(str[i]=='l'||str[i]=='L')		
	 {
		 tmp2=i; ck++; break;      //tmp2=找到第一個l
	 }
	 for(i=tmp;i<=tmp2;i++)				
	  str[i]=NULL;   //把AL字串改成NULL
 }
 while(ck==2);
  printf("Ans=");
 
  for(i=0;i<count;i++)
  {
  if(str[i]!=NULL)					//判斷不是NULL就的顯示出來
   printf("%c",str[i]);
  }
  printf("\n");
 fclose(f1);
}
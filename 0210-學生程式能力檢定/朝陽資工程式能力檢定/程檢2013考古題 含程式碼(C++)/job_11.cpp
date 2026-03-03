/*請設計一個程式來計算兩個分數的+、-、*、/(加、減、乘、除)算術運算。規則：
(1)輸入的數值資料為整數資料，其運算結果為分數的部份必須化簡為最簡分數。
（例如：-1/2+1/4=-2/8 化簡為-1/4）
(2)若運算結果有包含正整數 n，則表示為n+，若為負整數，則表示為-n-。
 	例如：5/6+1/2=1+1/3
   例如：-5/6-1/2=-1-1/3
範例輸入：資料檔(d.txt)：
1/4+-1/2
範例輸出：
1/4+-1/2
Ans=-1/4
*/

#include<stdio.h>
#include<iostream.h>
void reduce(int numer1,int den,int fraction);
void main(void)
{
 int fraction,numer1,numer2,den,frac[2][2],i=0;
 char op;
 FILE *f1=fopen("a.txt","r");
 while(fscanf(f1,"%d/%d",&frac[i][0],&frac[i][1])!=EOF)
 {
	 cout << frac[i++][0]<< "/" << frac[i][1]; 
	 if(fscanf(f1,"%c",&op)!=EOF)				//讀取運算元
	 {
	  cout << op;
	  if(op=='/')								//運算元為'/'則把分子分母對調
	  {
	   fscanf(f1,"%d/%d",&frac[i][1],&frac[i][0]);
	   cout << frac[i][1]<< "/" << frac[i][0];
	  }
	 }
 }
 cout << endl << "Ans=";
 den=frac[0][1]*frac[1][1];				//分母相乘
 numer1=frac[0][0]*frac[1][1];			//第一個分子乘以第二個的分母
 numer2=frac[1][0]*frac[0][1];			//第二個分子乘以第一個的分母
 if(op=='+')
 {
  numer1+=numer2;				//分子相加
  fraction=numer1/den;			//分數=分子/分母
  reduce(numer1,den,fraction);	//約分後顯示結果
 }
 else if(op=='-')
 {
  numer1-=numer2;				//分子相減
  fraction=numer1/den;			//分數
  reduce(numer1,den,fraction);	//約分後顯示結果
 }
 else if(op=='*'||op=='/')
 {
  numer1=frac[0][0];			//分子=剛讀入時的分子
  numer2=frac[1][0];			//分母=剛讀入時的分母
  numer1*=numer2;				//分子相乘
  fraction=numer1/den;			//分數
  reduce(numer1,den,fraction);  //約分後顯示結果
 }
 fclose(f1);
}

void reduce(int numer1,int den,int fraction)
{
  int i;
  if(fraction>=1)			//當有正號的帶分數時顯示帶分數並約分
  {
   cout << fraction << "+";
   numer1=numer1-(fraction)*den;	
  }
  else if(fraction<=-1)		//有負號的帶分數
  {
   cout << fraction;
   numer1=numer1-(fraction)*den;
  }
  for(numer1<0?i=-numer1:i=numer1;i>1;i--)	//a<0?i=-a:i=a->當a小於0則i=-a否則i=a，避免讓i=負數
   if(den%i==0 && numer1%i==0)				
   {den/=i; numer1/=i;}		//分子分母約分
  cout << numer1 << "/" << den << endl;
}

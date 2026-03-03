/*假設A為一個 的矩陣，且假設A的反矩陣一定存在，
今依序輸入矩陣的第一列、第二列與第三列資料後
請使用Gauss-Jordan Elimination求出此矩陣的反矩陣內所有元素總合
（最後加總後若含小數點部分請無條件捨去）。
範例輸入：(資料檔b.txt)
1 -1 -2 2 -3 -5 -1 3 5
範例輸出：
1 -1 -2 2 -3 -5 -1 3 5
Ans=3
*/

#include<stdio.h>
#include<iostream.h>
void main()
{
	int val[3][6]={0},i=0,j=0,k=0,mult,tmp=0,sum=0;
 FILE *f1=fopen("b.txt","r");
 while(fscanf(f1,"%d",&val[i][j])!=EOF)
 {
   cout << val[i][j++] << " ";
   if(j==3)
   {i++; j=0;}
 }
 cout << endl << "Ans=";
 for(i=3,j=0;i<6;i++,j++)
  val[j][i]=1;
 for(i=0;i<3;i++)
 {
  if(val[i][i]!=1)				//令val[0][0] val[1][1] val[2][2]為1
  {
   tmp=i;			//tmp=用來比較的行數
   mult=(1-val[i][i])/val[tmp][i];	//計算讓該行=1 的倍數，例如:第二行*mult+第一行=1
   for(j=0;j<6;j++)
	val[i][j]+=mult*val[tmp][j];
  }
  for(j=0;j<3;j++)				//令其他兩行=0
   if(j!=i)
   {
    mult=-val[j][i]/val[i][i];		//計算讓該行=0 的倍數，例如:第一行*mult+第二行=0
	for(k=0;k<6;k++)
	 val[j][k]+=val[i][k]*mult;
   }
 }
 for(i=0;i<3;i++)
  for(j=3;j<6;j++)
   sum+=val[i][j];				//計算總和
  cout << sum << endl;
 fclose(f1);
}
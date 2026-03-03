/*
範例輸入：
2 -5 3
範例輸出：
2 -5 3
Ans=-64
*/

#include<stdio.h>
#include<iostream>
using namespace std;
void main(void)
{
 int val[3],i=0,j,LeftSum=0,RightSum;			
 int val2[3][3]={{4,1,3},{2,9,5},{1,2,9}};
 int val3[3]={-16,45,-18};
 FILE *f1=fopen("c.txt","r");
 while(fscanf(f1,"%d ",&val[i])!=EOF)
  cout << val[i++] << " ";
 cout << endl;
//----------------以下是計算加號的左半邊---------------
 for(i=0;i<3;i++)
 {
  RightSum=0;
  for(j=0;j<3;j++)
  {
   val2[0][i]=val2[j][i]*val[j];
   RightSum+=val2[0][i];
  }
  LeftSum+=val[i]*RightSum;			//LeftSum=左邊總和
 }
//----------------以下是計算加號的右半邊---------------
 RightSum=0;
 for(i=0;i<3;i++)
  RightSum+=val[i]*val3[i];		//RightSum=右邊總和
 cout << "Ans=" << LeftSum+RightSum+36 << endl;		//結果加總後輸出
 fclose(f1);
}

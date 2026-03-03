/*刚糶祘Α眖郎b.txt弄﹃タ俱计刚т﹃タ俱计ぇ程そ计ㄒ
絛ㄒ块
12 16 36 128
	絛ㄒ块
12 16 36 128
Ans=1152
*/

#include<stdio.h>
#include<iostream.h>
void main()
{
 int val[4],min,i,j,count=0,ck=0;
 FILE *f1=fopen("b.txt","r");
 while(fscanf(f1,"%d ",&val[count])!=EOF)
  cout << val[count++] << " " ;
 cout << endl;
 min=val[0];
 for(j=1;j<count;j++)
 {
  if(min>val[j])			//т程计
   min=val[j];
 }
 i=0;
 while(ck!=count)
 {
  ck=0; i++;				//i=Ωよ计
  for(j=0;j<count;j++)
  if(min*i%val[j]==0)		//安场緇计常0玥程そ计
  ck++;
 }
 cout << "Ans=" << min*i << endl;
 fclose(f1);
}
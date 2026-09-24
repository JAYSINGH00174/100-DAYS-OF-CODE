 /* Q22: Write a program to find profit or loss percentage given cost price and selling price.

/*
Sample Test Cases:
Input 1:
1000 1200
Output 1:
Profit 20%

Input 2:
1000 800
Output 2:
Loss 20%

Input 3:
1000 1000
Output 3:
No Profit No Loss

*/
#include<stdio.h>
int main()
{ 
  int cp,sp,p,l,p_per,l_per;
  printf("ENTER COST PRICE AND SELLING PRICE");
  scanf("%d%d",&cp,&sp);
  if(sp>cp)
  {
	  p=sp-cp;
	  p_per=(p*100)/cp;
	  printf("PROFIT=%d%%", p_per);
  }
  else if(sp<cp)
  {
	  l=cp-sp;
	  l_per=(l*100)/cp;
	  printf("LOSS=%d%%", l_per);
  }
  else
  {
	  printf("NO PROFIT NO LOSS");
  }
}

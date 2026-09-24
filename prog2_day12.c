/* Q24: Write a program to calculate electricity bill based on units consumed with these rates: 
First 100 units at ₹5/unit 
Next 100 units at ₹7/unit 
Next 100 units at ₹10/unit 
Above at ₹12/unit

/*
Sample Test Cases:
Input 1:
50
Output 1:
Bill: ₹250

Input 2:
150
Output 2:
Bill: ₹850

Input 3:
250
Output 3:
Bill: ₹1700

*/
#include<stdio.h>
int main()
{
int unit, unit_c;
printf("enter number=");
scanf("%d",&unit);
if(unit<=100)
 { 
 unit_c=(100*5);
 printf("electricity bill rs%d",unit_c);
 }
 else if(unit<=200)
 {
 unit_c=(100*5)+(unit-100)*7;
 printf("electricity bill rs%d",unit_c);
 }
 else if(unit<=300)
 {
 unit_c=(100*5)+(100*7)+(unit-200)*10;
 printf("electricity bill rs%d",unit_c);
 }
 else
 {
 unit_c=(100*5)+(100*7)+(100*10)+(unit-300)*12;
 printf("electricity bill rs%d",unit_c);
 }
 return 0;
 }
 
 
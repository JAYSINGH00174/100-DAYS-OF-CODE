//Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
#include<stdio.h>
int main()
{
    int l,b,area,peri;
	printf("Enter length and breadth: ");
	scanf("%d%d", &l, &b);
	area=l * b;
	peri=2 * (l+b);
	printf("area=%d\n" , area);
	printf("perimeter=%d\n", peri);
	
	return 0;

	}
	


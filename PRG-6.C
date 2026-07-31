//wap to calculate area of rectangle
#include<stdio.h>
#include<conio.h>
void main()
{
	int l,b,a;
	clrscr();
	printf("\n enter a value l:");
	scanf("%d",&l);

	printf("\n enter a value b:");
	scanf("%d",&b);

	a=l*b;
	printf("\n area of rectangle: %d",a);
	getch();
}
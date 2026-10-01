//write a program that input 2values from user and find out maximum
#include<stdio.h>
#include<conio.h>

void main()
{
	 int x,y;
	 clrscr();
	 printf("enter a value:");
	 scanf("%d%d", &x,&y);
	 if(x==y)
	 {
		printf("\n both are same");
	 }
	 else
	 {
		printf("\n both are not equal");
	 }

	 if(x<y)
	 {
		printf("\n minimum= %d",x);
	 }
	 else
	 {
		printf("\n minimum= %d",y);
	 }
	 getch();
}

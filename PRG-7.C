//wap to calculate average
#include<stdio.h>
#include<conio.h>
void main()
{
  int x,y,z,avg,total;
  clrscr();
  printf("\n enter a value of x,y,z:");
  scanf("%d%d%d",&x,&y,&z);

  total=x+y+z;
  avg=total/3;
  printf("avg is: %d",avg);

  getch();
 }
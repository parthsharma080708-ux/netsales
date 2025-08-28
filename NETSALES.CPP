#include<stdio.h>
#include<conio.h>
void main()
{/*This program is to calculate net salaes.*/
	int a,b;
	clrscr();
	printf("Enter the gross salaes");
	scanf("%d", &a);
	b=a-(a/10);
	printf("%d is net salaes.\n", b);
	getch();
}
#include<stdio.h> //headerfile
#include<conio.h>
void main() //function
{	/*program to substract 2 Nos.*/
	int a,b,c;
	clrscr();
	printf("Enter 2 Nos.");
	scanf("%d %d",&a,&b); //input
	c=a-b; //substract 2 nos
	printf("%d - %d=%d\n",a,b,c);
	getch();
}

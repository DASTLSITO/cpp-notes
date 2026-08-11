#include<iostream.h>
#include<conio.h>

int a, b, c, d;

int main()
{
	clrscr();
	cout<<"introduce el numero en el que quieres que termine la serie natural ";
	cin>>a;
	for(b=0;b<=a;b++){
		c=c+b;
	}
	cout<<"el resultado es: "<<c;


	getch();
	return 0;
}

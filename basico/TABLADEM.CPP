#include<iostream.h>
#include<conio.h>

int a, b;

int main()
{
	clrscr();
	cout<<"que tabla de multiplicar quieres ver? "; cin>>a;
	for(b=0 ; b<=10;b++)
	{
		cout<<b<<"*"<<a<<"="<<a*b<<endl;
	}
	getch();
	return 0;
}

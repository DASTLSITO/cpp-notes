#include<iostream.h>
#include<conio.h>

int a, b, c=1;

int main(){
	clrscr();
	cout<<"ingresa un numero "; cin>>a;
	for(b=1;b<=a;b++){
		c=c*b;

	}
	cout<<"el resultado es "<<c;

	getch();
	return 0;
}
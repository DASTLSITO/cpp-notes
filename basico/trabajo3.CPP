#include<iostream.h>
#include<conio.h>

double a, b, c;
int main(){

	clrscr();
	cout<<"Cuál es tu numero? "; cin>>a;
	c=0;
	for(b=1;b<a;b++){
		c=c+b/(b+1);
	}
	cout<<"El resultado es: "<<c;
	
	getch();
	return 0;
}

#include<iostream.h>
#include<conio.h>

int a, b, c, d, e;

int main()
{

	d=1;
	a=0;
	b= 1;
	clrscr();
	cout<<"cuantas numero quieres ver de la serie fibonacci? ";
	cin>>c;
	cout<<"0 1 ";
	for(e=0;e<c;e++){
		d=a+b;
		a=b;
		b=d;
		cout<<d<<" ";
	}
	getch();
	return 0;
}
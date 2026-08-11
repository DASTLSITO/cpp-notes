//Jesus Manuel Famania Barrera, comp: Zidane Fernando Vazquez Fernandez
#include<iostream.h>
#include<stdio.h>
#include<conio.h>

float x, n[10], M, m, s, p;

void main()
{
	clrscr();
	for(x=0;x<10;x++)
	{
		cout<<"Escriba un numero ";
		cin>>n[x];
	}
	for(x=0;x<10;x++){
		s=s+n[x];
		if(n[x]>M){
			M=n[x];
		}
		if(n[x]<m){
			m=n[x];
		}
	}

	p=s/10;
	
	cout<<"La suma de los numeros es "<<s;
	cout<<endl<<"EL promedio es "<<p;
	cout<<endl<<"El numero mas grande es "<<M;
	cout<<endl<<"El numero mas pequeño es "<<m;

	getch();
}

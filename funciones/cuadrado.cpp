#include<iostream>
#include<conio.h>
using namespace std;

void pd();
void funpot(int x, int y);

int numero, exponente;

int main(){
	pd();
	funpot(numero,exponente);
	getch();
	return 0;
}

void pd(){
	cout<<"digite un numero: ";
	cin>>numero;
	cout<<"Digite el exponente: ";
	cin>>exponente;
}

void funpot(int x, int y){
	long resultado=1;;
	
	for(int i=1;i<=y;i++){
		resultado*=x;
	}
	cout<<"el resultado es: "<<resultado<<endl;
}

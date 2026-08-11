#include<iostream>
#include<conio.h>
using namespace std;

int potencia(int,int); 

int main(){
	int base,exp;
	
	cout<<"Digite la base: ";
	cin>>base;
	cout<<"\nDigite el exponente: ";
	cin>>exp;

	cout<<"\nPotencia de "<<base<<" elevado a "<<exp<<" es: "<<potencia(base,exp);
	
	getch();
	return 0;
}

int potencia(int x,int y){
	int pot=0;
	
	if(y==1){
		pot=x;
	}
	else{
		pot=x*potencia(x,y-1);
	}
}

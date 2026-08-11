#include<iostream>
#include<conio.h>
using namespace std;

struct complejo{
	float r,im;
}z1,z2;

void pd();
complejo suma(complejo,complejo);
void muestra(complejo);

int main(){
	pd();
	complejo x=suma(z1,z2);
	muestra(x);
}

void pd(){
	cout<<"Digite los datos para el primer numero complejo: ";
	cout<<"\nParte real: "; cin>>z1.r;
	cout<<"Parte imaginaria: "; cin>>z1.im;

	cout<<"\n\nDigite los datos del segundo numero complejo: ";
	cout<<"\nParte real: "; cin>>z2.r;
	cout<<"Parte imaginaria: "; cin>>z2.im;		
}

complejo suma(complejo z1,complejo z2){
	z1.r+=z2.r;
	z1.im+=z2.im;
	
	return z1;
}

void muestra(complejo x){
	cout<<"\nResultado de la suma: "<<x.r<<","<<x.im;
}

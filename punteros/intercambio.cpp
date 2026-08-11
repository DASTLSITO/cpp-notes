#include<iostream>
#include<conio.h>
using namespace std;

void intercambio(float *,float *);

int main(){
	float n1=20.8,n2=6.78;
	
	cout<<"Primer numero: "<<n1<<endl;
	cout<<"Segundo numero: "<<n2<<endl;
	
	intercambio(&n1,&n2);
	
	cout<<"\n\nValor de n1: "<<n1;
	cout<<"\nValor de n2: "<<n2;
	
	getch();
	return 0;
}

void intercambio(float *d_n1,float *d_n2){
	float aux;
	
	aux=*d_n1;
	*d_n1=*d_n2;
	*d_n2=aux;
	
}

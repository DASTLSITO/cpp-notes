#include<iostream>
#include<conio.h>
using namespace std;

void pd();
void suma(int vec[],int tam);

int vec[100],tam;

int main(){
	
	pd();
	suma(vec,tam);
	
	getch();
	return 0;
}

void pd(){
	cout<<"digite cuantos espacios tiene su vector: ";
	cin>>tam;
	
	for(int i=0;i<tam;i++){
		cout<<"Digite un numero entero: "<<endl;
		cin>>vec[i];
	}
}

void suma(int vec[],int tam){
	int suma;
	
	for(int i=0;i<tam;i++){
		suma+=vec[i];
	}
	
	cout<<"la suma de los numeros es: "<<suma;
}

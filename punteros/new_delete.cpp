#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;

void pd();
void mn();

int numc,*c;

int main(){
		
	pd();
	mn();
	
	delete[] c; //quitar espacios
	
	getch();
	return 0;
}

void pd(){
	
	cout<<"Digite el numero de calificaciones: ";
	cin>>numc;
	
	c=new int[numc]; //crear el arreglo
	
	for(int i=0;i<numc;i++){
		cout<<i+1<<".ingresa una nota: ";
		cin>>c[i];
	}
}

void mn(){
	cout<<"\nNotas de los alumnos: "<<endl;
	
	for(int i=0;i<numc;i++){
		cout<<c[i]<<endl;
	}
}

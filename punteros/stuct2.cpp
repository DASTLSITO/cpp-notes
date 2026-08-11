#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

struct Alumno{
	char nombre[30];
	int edad;
	float prom;
}alumnos[3],*puntero_alumnos = alumnos/*= &alumnos[0]*/;

void pd();
void cmp(Alumno *);
void md();

int main(){
	pd();
	cmp(puntero_alumnos);
	
	
	getch();
	return 0;
}

void pd(){
	for(int i=0;i<3;i++){
		fflush(stdin);
		cout<<i+1<<".Escriba su nombre: ";
		cin.getline((puntero_alumnos+i)->nombre,30,'\n');
		cout<<i+1<<".Digite su edad: ";
		cin>>(puntero_alumnos+i)->edad;
		cout<<i+1<<".Digite su calificacion: ";
		cin>>(puntero_alumnos+i)->prom;
	}
}

void cmp(Alumno *puntero_alumnos){
	float mayor=0.0;
	int pos=0;
	
	for(int i=0;i<3;i++){
		if((puntero_alumnos+1)->prom>mayor){
			mayor=(puntero_alumnos+i)->prom;
			pos=i; //guardo la posicion del mayor promedio
		}
	}
	
	cout<<"\nEl alumno con mejor promedio es: "<<endl;
	cout<<"Nombre: "<<(puntero_alumnos+pos)->nombre<<endl;
	cout<<"Edad: "<<(puntero_alumnos+pos)->edad<<endl;
	cout<<"Promedio: "<<(puntero_alumnos+pos)->prom<<endl;
}

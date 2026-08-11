#include<iostream>
#include<conio.h>
using namespace std;

struct prom{
	float n1,n2,n3;
};
struct alum{
	char Nom[30];
	char sexo[20];
	int edad;
	struct prom prom;
}alum;

int main(){
	float promedio;
	
	//pedi datos
	cout<<"Nombre: ";
	cin.getline(alum.Nom,31,'\n');
	cout<<"Sexo: ";
	cin.getline(alum.sexo,21,'\n');
	cout<<"Edad: ";
	cin>>alum.edad;
	cout<<"Calificacion 1: ";
	cin>>alum.prom.n1;
	cout<<"Calificacion 2: ";
	cin>>alum.prom.n2;
	cout<<"Calificacion 3: ";
	cin>>alum.prom.n3;
	
	//imprimo datos
	promedio=alum.prom.n1+alum.prom.n2+alum.prom.n3;
	promedio/=3;
	cout<<"\n\n\nnombre: "<<alum.Nom;
	cout<<"\nsexo: "<<alum.sexo;
	cout<<"\nedad: "<<alum.edad;
	cout<<"\ncal. 1: "<<alum.prom.n1;
	cout<<"\ncal. 2: "<<alum.prom.n2;
	cout<<"\ncal. 3: "<<alum.prom.n3;
	cout<<"\npromedio: "<<promedio;
	
	
	getch();
	return 0;
}

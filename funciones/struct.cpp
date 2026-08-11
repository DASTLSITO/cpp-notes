#include<iostream>
#include<conio.h>
using namespace std;

struct persona{
	char nombre[30];
	int edad;
}p1;

void pd();
void md(persona);

int main(){
	
	pd();
	md(p1);
	
	getch();
	return 0;
}

void pd(){
	cout<<"Nombre: ";
	cin.getline(p1.nombre,30,'\n');
	cout<<"Edad: ";
	cin>>p1.edad;
}

void md(persona p){
	cout<<"Nombre: "<<p.nombre<<endl;
	cout<<"Edad: "<<p.edad;
}

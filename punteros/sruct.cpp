#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

struct Persona{
	char nombre[30];
	int edad;
}persona,*puntero_persona = &persona;

void pd();
void md(Persona *);

int main(){
	
	pd();
	md(puntero_persona);
	
	getch();
	return 0;
}

void pd(){									 //Guardo con puntero			
	cout<<"Escriba su nombre: "; cin.getline(puntero_persona->nombre,30,'\n');
	cout<<"Digite su edad: "; cin>>puntero_persona->edad;
}
void md(Persona *puntero_persona){
	cout<<puntero_persona->nombre<<endl;
	cout<<puntero_persona->edad;
}

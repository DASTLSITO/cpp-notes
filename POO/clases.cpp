//clases en c++

#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Persona{
	private: //encapculados
		//atributos
		int edad;
		string nombre;
	public: //metodos
		Persona(int,string); //constructor
		void leer();
		void correr();
};

//constructor, sirve para inicializar los atributos
Persona::Persona(int _edad,string _nombre){
	edad=_edad;
	nombre=_nombre;
}

void Persona::leer(){
	cout<<"Soy "<<nombre<<", estoy leyendo un libro y tengo "<<edad<<" anios"<<endl;
}

void Persona::correr(){
	cout<<"Soy "<<nombre<<", estoy corriendo un maraton y tengo "<<edad<<" anios"<<endl;
}

int main(){    
	Persona p1=Persona(20,"Eduardo");
	Persona p2(19,"Maria");
	Persona p3(23,"Juan");
	
	p1.leer();
	p2.correr();
	p3.leer();
		
	getch();
	return 0; 
}


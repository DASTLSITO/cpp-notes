#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Perro{
	private:
		string nombre,raza;
	public:
		Perro(string,string);//constructor
		~Perro();//~=alt+126//altGr+4
		void mostrarDatos();
		void jugar();
};

Perro::Perro(string _nombre,string _raza){
	nombre=_nombre;
	raza=_raza;
}

//destructor
Perro::~Perro(){
}

void Perro::mostrarDatos(){
	cout<<"Nombre: "<<nombre<<endl;
	cout<<"Raza: "<<raza<<endl;
}

void Perro::jugar(){
	cout<<"El perro esta jugando"<<endl;
}

int main(){    
	Perro p1("Fido","Doberman"); //objeto
	
	p1.mostrarDatos();
	p1.jugar();
	p1.~Perro();//destruyendo el objeto
	
	getch();
	return 0; 
}


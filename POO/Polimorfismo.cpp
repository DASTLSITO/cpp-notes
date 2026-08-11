#include<iostream> //jerarquia es herencia pero diferente
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Persona{
	private: //con protected puedo manipular los datos con sus hijos
		string nombre;
		int edad;
	public: 
		Persona(string,int);
		virtual void mostrar();
};

class Alumno : public Persona{
	private:
		float notaFinal;
	public:
		Alumno(string,int,float);
		void mostrar();
};

class Profesor : public Persona{
	private:
		string materia;
	public:
		Profesor(string,int,string);
		void mostrar();
};

Persona::Persona(string _nombre,int _edad){
	nombre=_nombre;
	edad=_edad;
}

Alumno::Alumno(string _nombre,int _edad,float _notaFinal):Persona(_nombre,_edad){
	notaFinal=_notaFinal;
}

Profesor::Profesor(string _nombre,int _edad,string _materia):Persona(_nombre,_edad){
	materia=_materia;
}

void Persona::mostrar(){
	cout<<"Nombre: "<<nombre<<endl;
	cout<<"Edad: "<<edad<<endl;
}

void Alumno::mostrar(){
	Persona::mostrar();
	cout<<"Nota final: "<<notaFinal<<endl;
}

void Profesor::mostrar(){
	Persona::mostrar();
	cout<<"Materia: "<<materia<<endl;
}

int main(){    
	Persona *vector[3];
	
	vector[0]=new Alumno("Eduardo",15,9.6); 
	vector[1]=new Alumno("Maria",16,9);
	vector[2]=new Profesor("Jose",43,"Programacion");
	
	vector[0]->mostrar();
	cout<<"\n\n";
	vector[1]->mostrar();
	cout<<"\n\n";
	vector[2]->mostrar();
	
	
	
	getch();
	return 0; 
}


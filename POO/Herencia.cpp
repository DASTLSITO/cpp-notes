#include<iostream> 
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
		void mostrarPersona();
};

class Alumno : public Persona{
	private:
		string codigoAlumno;
		float notaFinal;
	public:
		Alumno(string,int,string,float);
		void mostrarAlumno();
};

Persona::Persona(string _nombre,int _edad){
	nombre=_nombre;
	edad=_edad;
}

Alumno::Alumno(string _nombre,int _edad,string _codigoAlumno,float _notaFinal):Persona(_nombre,_edad){
	codigoAlumno=_codigoAlumno;
	notaFinal=_notaFinal;
}

void Persona::mostrarPersona(){
	cout<<"Nombre: "<<nombre<<endl;
	cout<<"Edad: "<<edad<<endl;
}

void Alumno::mostrarAlumno(){
	mostrarPersona();
	cout<<"Codigo Alumno: "<<codigoAlumno<<endl;
	cout<<"Nota Final: "<<notaFinal<<endl;
}

int main(){    
	Alumno a1("Eduardo",15,"1244351",9.6);
	
	a1.mostrarAlumno();
	
	getch();
	return 0; 
}


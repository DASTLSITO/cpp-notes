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

class Universitario:public Alumno{
	private:
		string carrera;
	public:
		Universitario(string,int,string,float,string);
		void mostrarUniversitario();	
};

class Empleado : public Persona{
	private:
		float sueldo;
	public:
		Empleado(string,int,float);
		void mostrarEmpleado();
};

Persona::Persona(string _nombre,int _edad){
	nombre=_nombre;
	edad=_edad;
}

Empleado::Empleado(string _nombre,int _edad,float _sueldo):Persona(_nombre,_edad){
	sueldo=_sueldo;
}

Alumno::Alumno(string _nombre,int _edad,string _codigoAlumno,float _notaFinal):Persona(_nombre,_edad){
	codigoAlumno=_codigoAlumno;
	notaFinal=_notaFinal;
}

Universitario::Universitario(string _nombre,int _edad,string _codigoAlumno,float _notaFinal,string _carrera):Alumno(_nombre,_edad,_codigoAlumno,_notaFinal){
	carrera=_carrera;	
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

void Empleado::mostrarEmpleado(){
	mostrarPersona();
	cout<<"Sueldo: "<<sueldo<<endl;
}

void Universitario::mostrarUniversitario(){
	mostrarAlumno();
	cout<<"Carrera: "<<carrera<<endl;
}
int main(){    
	Universitario u1("Eduardo",15,"351541g14",9.6,"Programacion");
	Empleado e1("Abel",44,1000.334);
	
	e1.mostrarEmpleado();
	cout<<endl;
	u1.mostrarUniversitario();
	
	getch();
	return 0; 
}


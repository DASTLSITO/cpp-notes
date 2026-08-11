#include<iostream> //jerarquia es herencia pero diferente
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Animal{
	private: //con protected puedo manipular los datos con sus hijos
		int edad;
	public: 
		Animal(int);
		virtual void comer();
};

class Humano : public Animal{
	private:
		string nombre;
	public:
		Humano(int,string);
		void comer();
};

class Perro : public Animal{
	private:
		string raza;
		string nombre;
	public:
		Perro(int,string,string);
		void comer();
};

Animal::Animal(int _edad){
	edad=_edad;
}

Humano::Humano(int _edad,string _nombre):Animal(_edad){
	nombre=_nombre;
}

Perro::Perro(int _edad,string _raza,string _nombre):Animal(_edad){
	raza=_raza;
	nombre=_nombre;
}

void Animal::comer(){
	cout<<"Yo como ";
}

void Humano::comer(){
	Animal::comer();
	cout<<"en una mesa, sentado"<<endl;
}

void Perro::comer(){
	Animal::comer();
	cout<<"en el suelo"<<endl;
}

int main(){    
	Animal *vector[2];
	
	vector[0]=new Perro(5,"doberman","boby");
	vector[0]->comer();
	
	vector[1]=new Humano(15,"Eduardo");
	vector[1]->comer();
	
	
	getch();
	return 0; 
}


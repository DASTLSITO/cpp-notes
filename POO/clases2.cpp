//clases en c++

#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Rectangulo{
	private: //encapculados
		//atributos
		float largo,ancho;
	public: //metodos
		Rectangulo(float,float); //constructor
		void SacarPerimetro();
		void SacarArea();
};

//constructor, sirve para inicializar los atributos
Rectangulo::Rectangulo(float _largo,float _ancho){
	largo=_largo;
	ancho=_ancho;
}

void Rectangulo::SacarPerimetro(){
	float perimetro;
	
	perimetro=(largo*2)+(ancho*2);
	cout<<"Perimetro: "<<perimetro<<endl;
}

void Rectangulo::SacarArea(){
	float area;
	
	area=largo*ancho;
	cout<<"Area: "<<area<<endl;
}

int main(){    
	Rectangulo r1(10,6);
	Rectangulo r2(12,9);
	
	r1.SacarPerimetro();
	r2.SacarArea();
		
	getch();
	return 0; 
}


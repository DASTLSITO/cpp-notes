#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Punto{
	private:
		int x,y;
	public:
		Punto();
		~Punto();
		void setPunto(int,int);//Setter
		int getPuntoX();
		int getPuntoY();
};

Punto::~Punto(){
}

Punto::Punto(){
}

void Punto::setPunto(int _x,int _y){
	x=_x;
	y=_y;
}

int Punto::getPuntoX(){
	return x;
}

int Punto::getPuntoY(){
	return y;
}

int main(){    
	Punto p1;
	
	p1.setPunto(15,10);
	cout<<p1.getPuntoX()<<endl;
	cout<<p1.getPuntoY();
	p1.~Punto();
	
	getch();
	return 0; 
}


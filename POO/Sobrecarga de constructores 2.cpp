#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Tiempo{
	private:
		int horas,minutos,segundos;
	public:
		Tiempo(int,int,int);//constructor1
		Tiempo(int);//constructor2
		void MostrarTiempo();
};

Tiempo::Tiempo(int _horas,int _minutos,int _segundos){
	horas=_horas;
	minutos=_minutos;
	segundos=_segundos;
}

Tiempo::Tiempo(int tiempoS){
	horas=tiempoS/3600;
	tiempoS%=3600;
	minutos=tiempoS/60;
	segundos=tiempoS%60;
}

void Tiempo::MostrarTiempo(){
	cout<<"Horas: "<<horas<<", Minutos: "<<minutos<<", Segundos: "<<segundos<<endl;
}

int main(){    
	Tiempo hora(15,23,30);
	Tiempo horaActual(55410);
	
	hora.MostrarTiempo();
	horaActual.MostrarTiempo();
	
	getch();
	return 0; 
}


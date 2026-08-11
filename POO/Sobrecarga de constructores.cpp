#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

class Fecha{
	private:
		int dia,mes,anio;
	public:
		Fecha(int,int,int);
		Fecha(long);
		void MostrarFecha();
};

Fecha::Fecha(int _dia,int _mes,int _anio){
	anio=_anio;
	mes=_mes;
	dia=_dia;
}

Fecha::Fecha(long fecha){
	anio=int(fecha/10000); //extraer el año para las fechas tipo 20200619
	mes=int((fecha-anio*10000)/100);//extraer el mes
	dia=int(fecha-anio*10000-mes*100);
}

void Fecha::MostrarFecha(){
	cout<<"La fecha es: "<<dia<<"/"<<mes<<"/"<<anio<<endl;
}

int main(){    
	Fecha hoy(19,6,2020);
	Fecha ayer(20200618);
	
	hoy.MostrarFecha();
	ayer.MostrarFecha();
	
	getch();
	return 0; 
}


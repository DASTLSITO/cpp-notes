#include<iostream>
#include<conio.h>
#include<strings.h>

using namespace std;

struct info_direccion{
	char direccion[30];
	char ciudad[20];
	char provincia[20];
};

struct empleado{
	char nombre[20];
	struct info_direccion dir_empleado;
	double salario;
}empleados[2];

int main(){
	
	//pedir datos
	for(int i=0;i<2;i++){
		fflush(stdin);
		cout<<"Digite su nombre: "; 
		cin.getline(empleados[i].nombre,21,'\n');
		cout<<"digite su direccion: ";
		cin.getline(empleados[i].dir_empleado.direccion,31,'\n');
		cout<<"Digite su ciudad: ";
		cin.getline(empleados[i].dir_empleado.ciudad,21,'\n');
		cout<<"Digite su ciudad de provincia: ";
		cin.getline(empleados[i].dir_empleado.provincia,'\n');
		cout<<"digite su salario: ";
		cin>>empleados[i].salario;
		cout<<"\n";
	}
	
	//imprimir datos
	for(int i=0;i<2;i++){
		cout<<"nombre: "<<empleados[i].nombre<<endl;
		cout<<"direccion: "<<empleados[i].dir_empleado.direccion<<endl;
		cout<<"ciudad: "<<empleados[i].dir_empleado.ciudad<<endl;
		cout<<"provincia: "<<empleados[i].dir_empleado.provincia<<endl;
		cout<<"salario: "<<empleados[i].salario<<endl;
	}
	
	
	
	getch();
	return 0;
}

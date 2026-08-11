#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

void es();

int main(){    
	
	es();
	
	getch();
	return 0; 
}

void es(){
	ofstream archivo;
	
	archivo.open("e://prueba//ejemplo.txt",ios::out);//abriendo el archivo
	
	if(archivo.fail()){//significa que hubo un error
		cout<<"No se pudo abrir el archivo.";
		exit(1);
	}
	
	archivo<<"Hola que tal.";//crear texto en el archivo
	
	archivo.close();//cerrar el archivo
}

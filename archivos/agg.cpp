#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<fstream>
using namespace std;

void ag();

int main(){    
	
	ag();
	
	getch();
	return 0; 
}

void ag(){
	ofstream archivo;

	archivo.open("new.txt",ios::out);//app es para añadir, out para crearlo de cero y escribir, in para leerlo	
	
	if(archivo.fail()){
		cout<<"NO";
		exit(1);	
	}
	
	archivo<<"hola";
	
	archivo.close();

}

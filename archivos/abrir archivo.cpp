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
	ifstream archivo;
	string texto;
	
	archivo.open("af.txt",ios::in);//abriendo el archivo
	
	if(archivo.fail()){//significa que hubo un error
		cout<<"No se pudo abrir el archivo.";
		exit(1);
	}
	
	while(!archivo.eof()){//mientras no sea el final del archivo // eof recorre el archivo
		getline(archivo,texto);
		cout<<texto<<endl;
	}
	
	archivo.close();//cerrar el archivo
}

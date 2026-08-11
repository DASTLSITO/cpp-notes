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
	string na,frase;
	
	cout<<"Digite el nombre del archivo: ";
	getline(cin,na);
	
	archivo.open(na.c_str(),ios::out);//abriendo el archivo
	
	if(archivo.fail()){//significa que hubo un error
		cout<<"No se pudo abrir el archivo.";
		exit(1);
	}
	
	cout<<"\nDigite texto: ";
	getline(cin,frase);
	
	archivo<<frase;
	
	archivo.close();
}

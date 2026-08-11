#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

struct Nodo{
	int dato;
	Nodo *siguiente;
};

void ic(Nodo *&,Nodo *&,int);
void qc(Nodo *&,Nodo *&,int &);
void menu();
bool c_v(Nodo *);

int dato;

int main(){
		
	menu();
	
	getch();
	return 0;
}

void ic(Nodo *&frente,Nodo *&fin,int n){
	Nodo *n_n=new Nodo();
	
	n_n->dato=n;
	n_n->siguiente=NULL;
	
	if(c_v(frente)){
		frente=n_n;
	}else{
		fin->siguiente=n_n;
	}
	fin=n_n;
}

//Determino si la cola esta vacia
bool c_v(Nodo *frente){
	return (frente==NULL)? true : false;

/*	if(frente==NULL){
		return true;
	}else{
		return false;
	}
	
}*/
}

void qc(Nodo *&frente,Nodo *&fin,int &n){
	n=frente->dato;
	Nodo *aux=frente;
	
	if(frente==fin){
		frente=NULL;
		fin=NULL;
	}else{
		frente=frente->siguiente;
	}
	
	delete aux;
}

void menu(){
	Nodo *frente=NULL;
	Nodo *fin=NULL;
	int r=0,dato;
	
	do{
		cout<<"1.Para ingresar un numero."<<endl;
		cout<<"2.Para mostrar los numeros."<<endl;
		cout<<"3.Para salir."<<endl;
		cin>>r;
		switch(r){
			case 1:
				cout<<"Digite un numero: ";
				cin>>dato;
				ic(frente,fin,dato);
				break;
			case 2:
				while(frente!=NULL){
					qc(frente,fin,dato);
					if(frente!=NULL){
						cout<<dato<<", ";
					}else{
						cout<<dato<<".\n";
					}
				}
				system("pause");
				break;
			case 3:
				cout<<"gracias por su preferencia."; break;
		}
		system("cls"); //limpia la pantalla, es el clrscr();
	}while(r!=3);		
}

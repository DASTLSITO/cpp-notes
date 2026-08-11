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
bool c_v(Nodo *);

int main(){
	Nodo *frente=NULL;
	Nodo *fin=NULL;		
	int dato;
	
	cout<<"Digite un numero: ";
	cin>>dato;
	ic(frente,fin,dato);
	
	while(frente!=NULL){
		qc(frente,fin,dato);
		if(frente!=NULL){
			cout<<dato<<" , ";
		}else{
			cout<<dato<<".";
		}
	}
	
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

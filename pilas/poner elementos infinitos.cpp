#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h> //new
using namespace std;

struct Nodo{
	int dato;
	Nodo *siguiente;
};

void ap(Nodo *&,int);
void sp(Nodo *&,int &);

int main(){
	Nodo *pila=NULL;
	int dato;
	char r;
	
	do{
		cout<<"\nDigite un numero: ";
		cin>>dato;
		ap(pila,dato);
		cout<<"\nSi quiere agregar otro elemento, presiona la letra s, si no, presiona otra ";
		r=getch();
	}while((r=='s')||(r=='S')); //alt+124=|
	
	
	cout<<"\nSacando los elementos de la pila: ";
	while(pila!=NULL){//mientras no sea el final de la pila
		sp(pila,dato);
		if(pila!=NULL){
			cout<<dato<<" , ";
		}
		else{
			cout<<dato<<".";
		}
	}
	
	getch();
	return 0;
}

void ap(Nodo *&pila,int n){
	Nodo *n_n= new Nodo();
	
	n_n->dato=n;
	n_n->siguiente=pila;
	pila=n_n;
	
	cout<<"\tElemento "<<n<<" ha sido agregado correctamente"; 
	
}

void sp(Nodo *&pila, int &n){
	Nodo *aux=pila;
	
	n=aux->dato;
	pila=aux->siguiente;
	delete aux;	
} 

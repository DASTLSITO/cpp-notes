#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

struct Nodo{
	int dato;
	Nodo *siguiente;	
};

void ingresarLista(Nodo *&,int);

int main(){
	Nodo *lista=NULL;
	int r;
	
	cout<<"Digite un numero: ";
	cin>>r;
	il(lista,r);
	
	getch();
	return 0;
}

void ingresarLista(Nodo *&lista,int numero){
	Nodo *nuevoNodo = new Nodo();
	nuevoNodo -> dato = numero;
	
	Nodo *aux1 = lista;
	Nodo *aux2;
	
	while((aux1!=NULL)&&(aux1->dato<n)){
		aux2=aux1;
		aux1=aux1->siguiente;
	} 
	
	if(lista==aux1){
		lista=n_n;
	}else{
		aux2->siguiente=n_n;
	}
	
	n_n->siguiente=aux1;
	
	
}

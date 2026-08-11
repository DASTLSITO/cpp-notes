#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

struct Nodo{
	int dato;
	Nodo *siguiente;	
};

void menu();
void il(Nodo *&,int);
void ml(Nodo *);

int main(){
	
	menu();
	
	getch();
	return 0;
}

void il(Nodo *&lista,int n){
	Nodo *n_n=new Nodo();
	n_n->dato=n;
	
	Nodo *aux1=lista;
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

void ml(Nodo *lista){
	Nodo *actual=new Nodo();
	actual=lista;
	
	while(actual!=NULL){
		cout<<actual->dato<<" -> ";
		actual=actual->siguiente;
	}
}

void menu(){
	int opc,r;
	Nodo *lista=NULL;
	
	do{
		cout<<"\tMENU\n";
		cout<<"1.Insertar elementos de la lista.\n";
		cout<<"2.Mostrar los elementos de la lista.\n";
		cout<<"3.Salir.\n";
		cout<<"Opcion: ";
		cin>>opc;
		
		switch(opc){
			case 1: 
				cout<<"Digite un numero: "; 
				cin>>r;
				il(lista,r);
				break;
			case 2: 
				ml(lista);
				cout<<"\n";
				system("pause");
				break;
		}
		system("cls");
	}while(opc!=3);
}

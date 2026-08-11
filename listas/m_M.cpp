#include<iostream> 
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

struct Nodo{
	int dato;
	Nodo *siguiente;	
};

void il(Nodo *&,int);
void cm_M(Nodo *);

int main(){
	Nodo *lista=NULL;
	int r;
	char Res;
	
	do{
		cout<<"Digite un numero: ";
		cin>>r;
		il(lista,r);
		cout<<"Digite la s para agregar otro numero: ";
		cin>>Res;
	}while(Res=='s'||Res=='S');
	
	cm_M(lista);
	
	getch();
	return 0;
}

void il(Nodo *&lista,int n){
	Nodo *n_n=new Nodo();
	Nodo *aux;
	
	n_n->dato=n;
	n_n->siguiente=NULL;
	
	if(lista==NULL){
		lista=n_n;
	}else{
		aux=lista;
		while(aux->siguiente!=NULL){
			aux=aux->siguiente;
		}
		aux->siguiente=n_n;
	}
}


void cm_M(Nodo *lista){
	int M=0,m=9999;
	
	while(lista!=NULL){
		if(lista->dato>M){
			M=lista->dato;
		}
		if(lista->dato<m){
			m=lista->dato;
		}
		lista=lista->siguiente;
	}
	cout<<"El mayor es: "<<M<<endl;
	cout<<"El menos es: "<<m<<endl;
}

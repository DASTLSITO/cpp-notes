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


int main(){
	Nodo *pila=NULL;
	int n1,n2;
	
	cout<<"Digite un numero: ";
	cin>>n1;
	ap(pila,n1);
	
	cout<<"\nDigite un numero: ";
	cin>>n2;
	ap(pila,n2);
	
	getch();
	return 0;
}

void ap(Nodo *&pila,int n){
	Nodo *n_n= new Nodo();
	
	n_n->dato=n;
	n_n->siguiente=pila;
	pila=n_n;
	
	cout<<"\nElemento "<<n<<" agregado a pila correctamente.";
}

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
void bl(Nodo *,int);
void el(Nodo *&,int,char);
void ele(Nodo*&,int &);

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

void bl(Nodo *lista,int n){
	bool band=false;
	
	Nodo *actual=new Nodo();
	actual=lista;
	
	while((actual!=NULL)&&(actual->dato<=n)){
		if(actual->dato==n){
			band=true;
		}
		actual=actual->siguiente;
	}
	
	if(band==true){
		cout<<"Elemento "<<n<<" si ha sido encontrado en lista\n";
	}else{
		cout<<"Elemento "<<n<<" no ha sido encontrado en lista\n";
	}
}

void el(Nodo *&lista,int n,char band){
	if(lista!=NULL){
		Nodo *aux_borrar;
		Nodo *anterior=NULL;
		aux_borrar=lista;
			
		while((aux_borrar!=NULL)&&(aux_borrar->dato!=n)){
			anterior=aux_borrar;
			aux_borrar=aux_borrar->siguiente;
		}
	
		if(aux_borrar=NULL){
			cout<<"Elemento "<<n<<" ha sido eliminado de la lista\n";
			band='v';
		}else if(anterior==NULL){
			lista=lista->siguiente;
			delete aux_borrar;
		}else{
			anterior->siguiente=aux_borrar->siguiente;
			delete aux_borrar;
		}
	}
}

void ele(Nodo *&lista,int &n){
	Nodo *aux=lista;
	n=aux->dato;
	lista=aux->siguiente;
	delete aux;	
}

void menu(){
	int opc,n;
	Nodo *lista=NULL;
	char band='f';
	
	do{
		cout<<"\tMENU\n";
		cout<<"1.Insertar elementos de la lista.\n";
		cout<<"2.Mostrar los elementos de la lista.\n";
		cout<<"3.Buscar un elemento de la lista.\n";
		cout<<"4.Eliminar un elemento de la lista.\n";
		cout<<"5.Vaciar la lista.\n";
		cout<<"6.Salir.\n";
		cout<<"Opcion: ";
		cin>>opc;
		
		switch(opc){
			case 1: 
				cout<<"Digite un numero: "; 
				cin>>n;
				il(lista,n);
				break;
			case 2: 
				if(lista==NULL){
					cout<<"No ha ingresado elementos a la lista";
					cout<<"\n";
					system("pause");
					break;
				}else{
					ml(lista);
					cout<<"\n";
					system("pause");
					break;
				}
			case 3:
				if(lista==NULL){
					cout<<"No ha ingresado elementos a la lista";
					cout<<"\n";
					system("pause");
					break;
				}else{
					cout<<"Ingrese el elemento a buscar: ";
					cin>>n;
					bl(lista,n);
					cout<<endl;
					system("pause");
					break;
				}
			case 4: 
				if(lista==NULL){
					cout<<"No ha ingresado elementos a la lista";
					cout<<"\n";
					system("pause");
					break;
				}else{
					cout<<"Ingrese el elemento a borrar: ";
					cin>>n;
					el(lista,n,band);
					cout<<endl;
					system("pause");
					break;
				}	
			case 5:
				if(lista==NULL){
					cout<<"No ha ingresado elementos a la lista";
					cout<<"\n";
					system("pause");
					break;
				}else{
					while(lista!=NULL){
						ele(lista,n);
						cout<<n<<" -> ";	
					}
					cout<<endl;
					system("pause");
					break;
				}
		}
		system("cls");
	}while(opc!=6);
}

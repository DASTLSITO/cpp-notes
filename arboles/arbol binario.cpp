#include<iostream> 
#include<conio.h>
#include<string.h> 
#include<stdlib.h>
using namespace std;

struct Nodo{
	int dato;
	Nodo *der;
	Nodo *izq;
	Nodo *padre;
};

Nodo *arbol = NULL;

Nodo *cn(int,Nodo *);
Nodo *minimo(Nodo *);
void menu();
void in(Nodo *&,int,Nodo *);
void ma(Nodo *,int);
void po(Nodo *);
void io(Nodo *);
void pso(Nodo *);
void e(Nodo *,int);
void en(Nodo *);
void reem(Nodo *,Nodo *);
void d(Nodo *);
bool b(Nodo *,int);

int main(){
	
	menu();	
	
	getch();
	return 0;
}

Nodo *cn(int n,Nodo *padre){
	Nodo *n_n=new Nodo();
	
	n_n->dato=n;
	n_n->der=NULL;
	n_n->izq=NULL;
	n_n->padre=padre;
	
	return n_n;
}

Nodo *minimo(Nodo *arbol){
	if(arbol==NULL){
		return NULL;
	}
	if(arbol->izq){
		return minimo(arbol->izq);
	}else{
		return arbol;
	}
}

void in(Nodo *&arbol,int n,Nodo *padre){
	if(arbol==NULL){
		Nodo *n_n=cn(n,padre);
		arbol=n_n;
	}else{
		int vr=arbol->dato;//obtengo el valor de la raiz
		if(n<vr){
			in(arbol->izq,n,arbol);
		}else{
			in(arbol->der,n,arbol);
		}
	}
}

void ma(Nodo *arbol,int cont){
	if(arbol==NULL){
		return;
	}else{
		ma(arbol->der,cont+1);
		for(int i=0;i<cont;i++){
			cout<<"   ";
		}
		cout<<arbol->dato<<endl;
		ma(arbol->izq,cont+1);
	}
}

void po(Nodo *arbol){
	if(arbol==NULL){
		return;
	}else{
		cout<<arbol->dato<<" - ";
		po(arbol->izq);
		po(arbol->der);
	}
}

void io(Nodo *arbol){
	if(arbol==NULL){
		return;
	}else{
		io(arbol->izq);
		cout<<arbol->dato<<" - ";
		io(arbol->der);
	}
}

void pso(Nodo *arbol){
	if(arbol==NULL){
		return;
	}else{
		pso(arbol->izq);
		pso(arbol->der);
		cout<<arbol->dato<<" - ";
	}
}

void e(Nodo *arbol,int n){
	if(arbol==NULL){
		return;
	}else if(n<arbol->dato){
		e(arbol->izq,n);
	}else if(n>arbol->dato){
		e(arbol->der,n);
	}else{
		en(arbol);
	}	
}

void en(Nodo *ne){
	if(ne->izq && ne->der){
		Nodo *menor=minimo(ne->der);
		ne->dato=menor->dato;
		en(menor); 
	}else if(ne->izq){
		reem(ne,ne->izq);
		d(ne);
	}else if(ne->der){
		reem(ne,ne->der);
		d(ne);
	}else{//No tiene hijos
		reem(ne,NULL);
		d(ne);
	}
}

void reem(Nodo *arbol,Nodo *nn){
	if(arbol->padre){
		if(arbol->dato==arbol->padre->izq->dato){
			arbol->padre->izq=nn;
		}else if(arbol->dato==arbol->padre->der->dato){
			arbol->padre->der=nn;
		}
	}
	if(nn){
		nn->padre=arbol->padre;
	}
}

void d(Nodo *nodo){
	nodo->izq=NULL;
	nodo->der=NULL;
	
	delete nodo;
}

void menu(){
	int dato,opc,cont=0;
	
	do{
		cout<<"\tMENU\n";
		cout<<"1. Insertar un nuevo nodo.\n";
		cout<<"2. Mostrar el arbol.\n";
		cout<<"3. Buscar un elemento.\n";
		cout<<"4. Recorrer el arbol en PreOrden.\n";
		cout<<"5. Recorrer el arbol en InOrden.\n";
		cout<<"6. Recorrer el arbol en PostOrden.\n";
		cout<<"7. Eliminar un elemento.\n";
		cout<<"8. Salir\n";
		cout<<"Opcion: ";
		cin>>opc;
		cout<<"\n\n";
	
		switch(opc){
			case 1:
				cout<<"\nDigite un numero: ";
				cin>>dato;
				in(arbol,dato,NULL);
				cout<<endl;
				system("pause");
				break;
			case 2:
				if(arbol==NULL){
					cout<<"\nNo ha digitado ninguno elemento\n";
					system("pause");
					break;
				}else{
					ma(arbol,cont);
					cout<<"\n";
					system("pause");
					break;
				}
			case 3:
				if(arbol==NULL){
					cout<<"\nNo ha digitado ninguno elemento\n";
					system("pause");
					break; 
				}else{		
					cout<<"\nDigite el elemento a buscar: ";
					cin>>dato;
					if(b(arbol,dato)==true){
						cout<<"\nEl elemnto "<<dato<<" ha sido encontrado en el arbol\n";
					}else{
						cout<<"\nEl elemnto "<<dato<<" no ha sido encontrado en el arbol\n";
					}
					cout<<"\n";
					system("pause");
					break;
				}
			case 4:
				if(arbol==NULL){
					cout<<"\nNo ha digitado ninguno elemento\n";
					system("pause");
					break;
				}else{
					cout<<"\nRecorrido en PreOrden: ";
					po(arbol);
					cout<<"\n\n";
					system("pause");
					break;
				}
				
			case 5:
				if(arbol==NULL){
					cout<<"\nNo ha digitado ninguno elemento\n";
					system("pause");
					break; 
				}else{		
					cout<<"\nRecorrido en InOrden: ";
					io(arbol);
					cout<<"\n";
					system("pause"); 
					break;
				}
			case 6:
				if(arbol==NULL){
					cout<<"\nNo ha digitado ninguno elemento\n";
					system("pause");
					break; 
				}else{		
					cout<<"\nRecorrido en PostOrden: ";
					pso(arbol);
					cout<<"\n";
					system("pause"); 
					break;
				}
			case 7:
				if(arbol==NULL){
					cout<<"\nNo ha digitado ninguno elemento\n";
					system("pause");
					break; 
				}else{		
					cout<<"\nDigite el elemento a eliminar: ";
					cin>>dato;
					e(arbol,dato);
					cout<<"\n";
					system("pause"); 
					break;
				}
		}
		system("cls");
	}while(opc!=8);
}

bool b(Nodo *arbol,int n){
	if(arbol==NULL){
		return false;
	}else if(arbol->dato==n){
		return true;
	}else if(n<arbol->dato){
		return b(arbol->izq,n);
	}else{
		return b(arbol->der,n);
	}
}

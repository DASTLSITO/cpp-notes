#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[]={1,2,3,4,5};
	int inf,sup,mitad,dato;
	char band='F';
	
	cout<<"digite un numero: "; cin>>dato;
	
	
	//busqueda binaria
	inf=0;
	sup=5;
	while(inf<=sup){
		mitad=(inf+sup)/2;
		
		if(n[mitad]==dato){
			band='V';
			break;
		}
		
		if(n[mitad]>dato){
			sup=mitad;
			mitad=(inf+sup)/2;
		}
		
		if(n[mitad]<dato){
			inf=mitad;
			mitad=(inf+sup)/2;
		}
	}
	
	if(band=='V'){
		cout<<"el numero ha sido encontrado en la posicion: "<<mitad<<endl;
	}
	else{
		cout<<"nunca se encontro el numero";
	}
	
	
	getch();
	return 0;
}

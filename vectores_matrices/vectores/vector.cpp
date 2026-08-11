#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[100], x;
	
	cout<<"\tBienvenido al programa."<<endl;
	cout<<"\ndigite el numero de elementos que tendra el arreglo: "; 
	cin>>x;
	
	//solo digita los numeros en cada vector
	for(int i=0;i<x;i++){
		cout<<"\ndigite un numero: "; cin>>n[i];
	}
	//este es para mostrar en que vector esta
	for(int o=0;o<x;o++){
		cout<<endl<<o<<" -> "<<n[o]<<endl;
	}
	cout<<"\nPresione cualquier tecla para cerrar el programa.";
	
	getch();
	return 0;
}

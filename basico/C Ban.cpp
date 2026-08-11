#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int SI=1000, opc, d;
	
	cout<<"\tBienvenido a su cajero automatico"<<endl;
	cout<<"\nsu saldo es de: "<<SI<<" pesos\n";
	cout<<"\n1. ingresar dinero a su cuenta\n";
	cout<<"\n2. retirar dinero de su cuenta\n";
	cout<<"\n3. salir\n";
	cout<<"\n ¿Que opcion gusta elegir? "<<endl; cin>>opc;
	
	switch(opc){
		case 1:
			cout<<"\ndigite la cantidad de dinero a ingresar: "; cin>>d;
			SI=SI+d;
			cout<<"\nahora su saldo es de: "<<SI<<" pesos";break;
		case 2:
			cout<<"\ndigite la cantidad de dinero a retirar: "; cin>>d;
			if(d<=SI){
				SI=SI-d;
				cout<<"\nUsted retiro "<<d<<" pesos y ahora su saldo es de: "<<SI<<" pesos";break;
			}
			else{
				cout<<"\nno puede retirar mas dinero del que tiene su cuenta bancaria.";break;
			}
		case 3:
			cout<<"\nGracias por su preferencia, vuelva pronto";break;
	
	
	}
	getch();
	return 0;
}

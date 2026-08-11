#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int suma=0, numero;
	
	do{
		cout<<"ingrese un numero: "; cin>>numero;
		if(numero>0){
			suma+=numero;
		}
	}while(  ((numero<20) || (numero>=30)) && (numero != 0)  );//se va a hacer lo de arriba mientras que se haga eso
	
	
	cout<<"\nla suma de los numeros fue: "<<suma;
	
	getch();
	return 0;
}

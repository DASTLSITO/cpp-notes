#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	int n,*d_n;

	cout<<"Digite un numero: "; cin>>n;
	
	d_n=&n; //Guardando la posicion de memoria
	
	if(*d_n%2==0){
		cout<<"El numero "<<*d_n<<" es par"<<endl;
		cout<<"Posicion: "<<d_n;
	}
	else{
		cout<<"El numero "<<*d_n<<" es impar"<<endl;
		cout<<"Posicion: "<<d_n;
	}
	

	getch();
	return 0;
}

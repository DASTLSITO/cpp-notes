//parametro por referencia
#include<iostream>
#include<conio.h>
using namespace std;

void pasarV(int&, int&); 

int main(){
	int n1=10,n2=20;
	
	pasarV(n1,n2);
	cout<<n1<<n2;
	
	getch();
	return 0;
}

void pasarV(int& n1, int& n2){
	int aux;
	
	aux=n1;
	n1=n2;
	n2=aux;
}

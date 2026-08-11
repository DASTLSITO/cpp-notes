#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	double a, S, C;
	
	for(a=1;a<=10;a++){
		C=a*a;
		S+=C; //S=S+C
	}
	cout<<"la suma de los cuadrados de los numeros del 1 al 10 es: "<<S;
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>
using namespace std;

//prototipo para que acepte de todo(int, double, float)
template<class TIPOD>
void mostrarAbs(TIPOD numero);



int main(){
	int num1=-4;
	float num2=-42.24;
	double num3=-13.245254;
	
	mostrarAbs(num1);
	mostrarAbs(num2);
	mostrarAbs(num3);
	
	getch();
	return 0;
}

template<class TIPOD>
void mostrarAbs(TIPOD numero){
	if(numero<0){
		numero*=-1;
	}
	
	cout<<"el valor absoluto del numero es: "<<numero<<endl;
}

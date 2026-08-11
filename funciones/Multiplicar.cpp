#include<iostream>
#include<conio.h>
using namespace std;

void pd();
void m(float x,float y);

//variables para todos
float num1,num2;

int main(){
	pd();
	m(num1,num2);


	getch();
	return 0;
}

void pd(){
	cout<<"digite 2 numeros: ";
	cin>>num1>>num2;
}

void m(float x, float y){
	float multiplicacion=x*y;
	
	cout<<"la multiplicacion es: "<<multiplicacion;
}

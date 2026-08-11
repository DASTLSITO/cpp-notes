#include<iostream>
#include<conio.h>
using namespace std;

template <class TIPOD>
void despliegue(TIPOD d);

int main(){
	int d1=4;
	float d2=15.745;
	double d3=213.32132;
	char d4='a';
	
	despliegue(d1);
	despliegue(d2);
	despliegue(d3);
	despliegue(d4);
	
	return 0;
	getch();
}

template <class TIPOD>
void despliegue(TIPOD d){
	cout<<"el dato es: "<<d<<endl;
}

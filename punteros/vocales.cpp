#include<iostream>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

void pd();
int cv(char *);

char n[30];

int main(){
	pd();
	cout<<"Hay: "<<cv(n)<<" vocales";
	
	getch();
	return 0;
}

void pd(){
	cout<<"Digite su nombre: ";
	cin.getline(n,30,'\n');
	
	strupr(n);
}

int cv(char *n){
	int cont=0;
	
	while(*n){//mientras nombre no sea nulo '\0'
		switch(*n){ 
			case 'A': 
			case 'E': 
			case 'I': 
			case 'O': 
			case 'U': cont++;
		}
		n++;
	}
	
	return cont;
}

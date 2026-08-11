//Hecho por Jesús Eduardo Álvarez Pérez y Diego Carrillo Ramos
#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	char p1[10000];
	char p2[10000];
	int spc, aux;
	
	cout<<"ingrese una palabra: ";
	cin.getline(p1,10000,'\n');
	
	cout<<p1;
	
	for(int i=0;i<strlen(p1);i++){
		if(p1[i]=32){
			spc=1;
			aux=1;
			while(p1[aux]=32 && aux<strlen(p1)-1){
				aux++;	
				p1[spc]=p1[aux];
				p1[aux]=32;
			}
		}
	}
	
	cout<<p1;
	cout<<p2;
	

	
	getch();
	return 0;
}

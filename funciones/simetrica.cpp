#include<iostream>
#include<conio.h>
using namespace std;

void pd();
void com(int ,int );

int m[100][100],f,c;
char band='v';

int main(){

	pd();
	com(f,c);	

	getch();
	return 0;
}
void pd(){
	cout<<"cuantas filas tendra: "; cin>>f;
	cout<<"cuantas columnas tendra: "; cin>>c;
	for(int i=0;i<f;i++){
		for(int o=0;o<c;o++){
			cout<<"digita un numero: "; cin>>m[i][o];
		}
	}
}
void com(int f,int c){
	int cont=0;	
		
	if(f==c){
		for(int i=0;i<f;i++){
			for(int j=0;j<c;j++){
				if(m[i][j]==m[j][i]){
					cont++;
				}
			}
		}
	}
	
	int nom;
	nom=f*c;
	
	if(cont==nom){
		cout<<"Es simetrica"<<endl;
	}else{
		cout<<"No es simetrica"<<endl;
	}
}

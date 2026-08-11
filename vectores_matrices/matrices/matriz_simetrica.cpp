#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[100][100],f,c;
	char band='V';
	
	cout<<"cuantas filas tendra: "; cin>>f;
	cout<<"cuantas columnas tendra: "; cin>>c;
	
	for(int i=0;i<f;i++){
		for(int o=0;o<c;o++){
			cout<<"digita un numero: "; cin>>n[i][o];
		}
	}
	
	if(f==c){
		cout<<"la matriz es simetrica";
	}
	else{
		cout<<"la matriz no es simetrica";
	}
	
	getch();
	return 0;
}

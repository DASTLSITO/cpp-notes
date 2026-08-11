#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[100][100], f, c;
	
	cout<<"digita el numero de filas y columnas por favor: "; cin>>f>>c;
	
	//almaceno los numeros
	for(int i=0;i<f;i++){
		for(int o=0;o<c;o++){
			cout<<"\ndigite un numero: ["<<i<<"]["<<o<<"] ";
			cin>>n[i][o];
		}
	}
	
	for(int i=0;i<f;i++){
		for(int o=0;o<c;o++){
			cout<<n[i][o];
		}
		cout<<"\n";
	}
	
	
	
	
	
	
	
	
	
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[3][3];
	
	for(int i=0;i<3;i++){
		for(int o=0;o<3;o++){
			cout<<"\ndigite un numero: "; cin>>n[i][o];
		}
	}
	
	cout<<"\nMatriz original: "<<endl;
	cout<<endl;
	
	for(int i=0;i<3;i++){
		for(int o=0;o<3;o++){
			cout<<n[i][o]<<" ";
		}
		cout<<"\n";
	}
	
	cout<<"\matriz diferente: ";
	cout<<endl;
	for(int i=0;i<3;i++){
		for(int o=0;o<3;o++){
			cout<<n[o][i]<<" ";
		}
		cout<<"\n";
	}
	
	
	
	getch();
	return 0;
}

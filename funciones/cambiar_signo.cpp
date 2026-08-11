#include<iostream>
#include<conio.h>
using namespace std;

void pd();
void cs(int vec[],int tam);
void mv(int vec[],int tam);

int vec[100],tam;

int main(){
	
	pd();
	cs(vec,tam);
	mv(vec,tam);
	
	getch();
	return 0;
}

void pd(){
	cout<<"Digite el tamaño del vector: ";
	cin>>tam;
	
	for(int i=0;i<tam;i++){
		cout<<"Digite un numero: "<<endl; cin>>vec[i];
	}
}

void cs(int vec[],int tam){
	for(int i=0;i<tam;i++){
		vec[i]*=-1;
	}
}

void mv(int vec[],int tam){
	for(int i=0;i<tam;i++){
		cout<<vec[i]<<endl;
	}
}



#include<iostream>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

void pd();
void mm(int **,int,int);

int **p_m,nf,nc;

int main(){
	
	pd();
	mm(p_m,nf,nc);
	
	//liberar memoria
	for(int i=0;i<nf;i++){
		delete[] p_m[i];
	}
	
	delete[] p_m;
	
	getch();
	return 0;
}

void pd(){
	cout<<"Digite el numero de filas: ";
	cin>>nf;
	cout<<"Digite el numero de columnas: ";
	cin>>nc;
	
	p_m=new int*[nf];
	for(int i=0;i<nf;i++){
		p_m[i]=new int[nc];//Reservo  memoria para las columnas
	}
	
	cout<<"\n\nDigite los elementos de la matriz: \n";
	
	for (int i=0;i<nf;i++){
		for (int o=0;o<nc;o++){
			cout<<"["<<i+1<<"],["<<o+1<<"]: "; cin>>*(*(p_m+i)+o);//=p_m[i][o]
		}
	}
	
}

void mm(int **p_m,int nf, int nc){
	cout<<"\n\nImprimiento matriz: \n";
	
	for (int i=0;i<nf;i++){
		for (int o=0;o<nc;o++){
			cout<<*(*(p_m+i)+o)<<" ";
		}
		cout<<"\n";
	}
	
}


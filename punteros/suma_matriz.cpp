#include<iostream>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
using namespace std;

void pd();
void mm(int **,int,int);
void sm(int **,int **,int,int);

int **p_m1,**p_m2,nf,nc;

int main(){
	
	pd();
	sm(p_m1,p_m2,nf,nc);
	mm(p_m1,nf,nc);
	
	//liberar memoria
	for(int i=0;i<nf;i++){
		delete[] p_m1[i];
	}
	
	delete[] p_m1;
	
	for(int i=0;i<nf;i++){
		delete[] p_m2[i];
	}
	
	delete[] p_m2;
	
	getch();
	return 0;
}

void pd(){
	cout<<"Digite el numero de filas: ";
	cin>>nf;
	cout<<"Digite el numero de columnas: ";
	cin>>nc;
	
	p_m1=new int*[nf];
	for(int i=0;i<nf;i++){
		p_m1[i]=new int[nc];//Reservo  memoria para las columnas
	}	
	
	cout<<"\n\nDigite los elementos de la matriz 1: \n";
	
	for (int i=0;i<nf;i++){
		for (int o=0;o<nc;o++){
			cout<<"["<<i+1<<"],["<<o+1<<"]: "; cin>>*(*(p_m1+i)+o);//=p_m[i][o]
		}
	}
	
	p_m2=new int*[nf];
	for(int i=0;i<nf;i++){
		p_m2[i]=new int[nc];//Reservo  memoria para las columnas
	}
	
	cout<<"\n\nDigite los elementos de la matriz 2: \n";
	
	for (int i=0;i<nf;i++){
		for (int o=0;o<nc;o++){
			cout<<"["<<i+1<<"],["<<o+1<<"]: "; cin>>*(*(p_m2+i)+o);//=p_m[i][o]
		}
	}
	
}

void mm(int **p_m,int nf, int nc){
	cout<<"\n\nImprimiento matriz: \n";
	
	for (int i=0;i<nf;i++){
		for (int o=0;o<nc;o++){
			cout<<*(*(p_m1+i)+o)<<" ";
		}
		cout<<"\n";
	}
	
}

void sm(int **p_m1,int **p_m2,int nf,int nc){
	
	for(int i=0;i<nf;i++){
		for(int j=0;j<nc;j++){
			*(*(p_m1+i)+j) += *(*(p_m2+i)+j);
		}	
	}
}


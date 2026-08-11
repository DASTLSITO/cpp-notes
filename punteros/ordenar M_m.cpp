#include<iostream>
#include<conio.h>
#include<stdlib.h>
using namespace std;

void pd();
void mb(int *,int);
void md(int *,int);

int ne,*e;

int main(){
	
	pd();
	mb(e,ne);
	md(e,ne);
	
	delete[] e;
	
	getch();
	return 0;
}

void pd(){
	cout<<"Digite cuantos elementos tendra el arreglo: ";
	cin>>ne;
	
	e=new int[ne];
	
	for(int i=0;i<ne;i++){
		cout<<i+1<<".Ingrese un numero: "<<endl;
		cin>>*(e+i);
	}
	
}

void mb(int *e,int ne){
	int aux,pos;
	
	for(int i=0;i<ne;i++){
		pos=i;
		aux=e[i];
		
		while((pos>0) && (e[pos-1]>aux)){
			e[pos]=e[pos-1];
			pos--;
		}
		e[pos]=aux;
	}
	
}

void md(int *e,int ne){
	
	for(int i=0;i<ne;i++){
		cout<<i+1<<"."<<*(e+i)<<endl;
	}
	
}

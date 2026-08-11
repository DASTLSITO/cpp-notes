#include<iostream>
#include<conio.h>
using namespace std;

void mm(int m[][3],int,int);

int main(){
	const int nf=2;
	const int nc=3;
	int m[nf][nc]={{1,2,3},{4,5,6}};
	
	mm(m,nf,nc);
	
	getch();
	return 0;
}

void mm(int m[][3],int nf,int nc){
	cout<<"Mostrando matriz original: "<<endl;
	for(int i=0;i<nf;i++){
		for(int o=0;o<nc;o++){
			cout<<m[i][o]<<" ";
		}
		cout<<endl;
	}
	cout<<"Mostrando matriz elevada al cuadrado: "<<endl;
	
	for(int i=0;i<nf;i++){
		for(int o=0;o<nc;o++){
			m[i][o]*=m[i][o]; 
			cout<<m[i][o]<<" ";
		}
		cout<<endl;
	}
	
}

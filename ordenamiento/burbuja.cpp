#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[]={4,1,3,2,5};
	int i,j,aux;
	
	for(i=0;i<5;i++){
		cout<<n[i];
	}
	
	cout<<endl;
	
	//metodo burbuja, ordena todo de menor a mayor
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			if(n[j]>n[j+1]){
				aux=n[j];
				n[j]=n[j+1];
				n[j+1]=aux;
			}
		}
	}
	
	for(i=0;i<5;i++){
		cout<<n[i];
	}
	
	
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[]={4,2,5,3,1};
	int i,j,aux,min;
	
	//ordenamiento por seleccion
	for(i=0;i<5;i++){
		min=i;
		for(j=i+1;j<5;j++){
			if(n[j]<n[min]){
				min=j;
			}
		}
		aux=n[i];
		n[i]=n[min];
		n[min]=aux;
	}
	
	for(i=0;i<5;i++){
		cout<<n[i];
	}
	
	
	
	getch();
	return 0;
}

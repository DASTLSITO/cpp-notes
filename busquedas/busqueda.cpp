#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[]={1,2,3,4,5};
	int i,dato;
	char band='F';
	
	dato=4;
	i=0;
	while((band == 'F') && (i<5)){
		if(n[i]==dato){
			band='V';
		}
		i++;
	}
	
	if(band=='F'){
		cout<<"el dato no existe";
	}
	else{
		cout<<"el dato existe en la posicion: "<<i-1;
	}
	
	getch();
	return 0;
}

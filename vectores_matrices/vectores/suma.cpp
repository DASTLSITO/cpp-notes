#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[]={1,2,3,4,5};
	int suma=0;
	
	for(int i=0;i<5;i++){
		suma+=n[i];
	}
	cout<<"la suma de los elementos del vector es: "<<suma;
	
	getch();
	return 0;
}

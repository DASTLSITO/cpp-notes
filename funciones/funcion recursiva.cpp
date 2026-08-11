#include<iostream>
#include<conio.h>
using namespace std;

int suma(int);

int main(){
	int e;
	
	
	do{
		cout<<"Escribe el numero: ";
		cin>>e;
	}while(e<=0);
	
	cout<<"\nLa suma es: "<<suma(e);
	
	getch();
	return 0;
}

int suma(int n){
	if(n==1){
		n=1;
	}
	else{
		n=n+suma(n-1);
	}
	
	return n;
}

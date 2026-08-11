#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[100],x=0;
	
	cout<<"cuantos numeros tendra el vector? "; cin>>x;
	for(int i=0;i<x;i++){
		cout<<"\ningresa un numero: "; cin>>n[i];
	}
	for(int i=x;i>0;i--){
		cout<<endl<<i<<" -> "<<n[i-1]<<endl;
	}
	
	
	
	
	
	
	getch();
	return 0;
}

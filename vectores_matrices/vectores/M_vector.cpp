#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[100], x,M=0;
	
	cout<<"digite el numero de arreglos: "; cin>>x;
	
	for(int i=0;i<x;i++){
		cout<<"digite un numero: "; 
		cin>>n[i];
		if(n[i]>M){
			M=n[i];
		}
	}
	cout<<"el numero mas grande es: "<<M;
	
	getch();
	return 0;
}

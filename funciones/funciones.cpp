#include<iostream>
#include<conio.h>
using namespace std;

 
 
 
 int enconMax(int x, int y);
 
 
 int main(){
 	int n1,n2;
 	int M;
 	
	cout<<"digite 2 numeros: "<<endl;
	cin>>n1>>n2;
 	
 	M=enconMax(n1,n2);
	
	cout<<"El mayor de los numeros es: "<<M;
	  
	getch();
	return 0;
 }
 
 
 int enconMax(int x, int y){
 	int numM;
 	
 	if(x>y){
 		numM=x;
	 }
	 else{
	 	numM=y;
	 }
 	return numM;
 }

#include<iostream>
#include<conio.h>
using namespace std;

void calcular(int,int,int&,int&);

int main(){
	int n1,n2,s=0,m=0;
	
	cout<<"Digite 2 numeros: "<<endl;
	cin>>n1>>n2;
	calcular(n1,n2,s,m);
	cout<<"EL valor de la suma es: "<<s<<endl;
	cout<<"El valor de la multiplicacion es: "<<m;
	
	getch();
	return 0;
}

void calcular(int n1,int n2,int& s,int& m){
	s=n1+n2;
	m=n1*n2;
}

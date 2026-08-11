#include<iostream>
#include<conio.h>
using namespace std;

void vn(int&,int&);

int main(){
	int n1,n2;
	
	cout<<"Digite 2 numeros: ";
	cin>>n1>>n2;
	
	vn(n1,n2);
	
	cout<<n1<<endl<<n2;
	
	getch();
	return 0;
}

void vn(int& xn, int& yn){
	cout<<"El valor del numero 1 es: "<<xn<<endl;
	cout<<"El valor del numero 2 es: "<<yn<<endl;
	
	xn=3;
	yn=378;
}

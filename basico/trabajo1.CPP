#include<iostream>

using namespace std;

double num, num1, s, p, x, M, m;

int main(){
	m = 999;

	for (x=1;x<=20;x++){
		cout<<"Ingrese un digito: "; cin>>num;
		s = s + num;
		if (num > M){
			M = num;
		}
		if (num < m){
			m = num;
		}
	}
	p = s/20;
	cout<<"\nla suma de los numeros es: "<<s;
	cout<<"\nel promedio de todos los numeros es: "<<p;
	cout<<"\nel numero mayor es: "<<M;
	cout<<"\nel numero menor es: "<<m;

	return 0;
}

#include<iostream>

using namespace std;

int main(){
	int a,b,c;
	cout<<"introduce el primer digito: "; cin>>a;
	cout<<"introduce el segundo digito: "; cin>>b;
	cout<<"introduce el tercer digito: "; cin>>c;
	if(a > b){
		if(a > c){
			cout<<"el numero más grande es: "<<a;
		}
		else{
			cout<<"el numero más grande es: "<<c;
		}
    }
	else{
		if(b > c){
			cout<<"el numero más grande es: "<<b;
		}
		else{
			cout<<"el numero más grande es: "<<c;
		}
	}
	
	return 0;
}

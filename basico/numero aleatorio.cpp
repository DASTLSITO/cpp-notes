#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

int main(){
	int n, d ,c=0;
	
	srand(time(NULL));//genera un numero aleatorio
	d=1+rand()%(100);//dato=*el_numero_mas_pequeño*rand()%(elnumeromasgrande);
	
	do{
		cout<<"\ndigite un numero mayor a 1 y menor a 100: "; cin>>n;
		if(n>d){
			cout<<"\ndigita un numero menor\n";
		}
		if(n<d){
			cout<<"\ndigite un numero mayor\n";
		}
		c++;
	}while(n!=d);
	
	cout<<"\nfelicidades, adivinaste el numero\n";
	cout<<"\nel numero era: "<<d<<endl;
	cout<<"\nhiciste "<<c<<" intentos\n";
	
	
	system("pause");
	return 0;
}

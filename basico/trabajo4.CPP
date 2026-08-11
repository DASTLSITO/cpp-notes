#include<iostream.h>
#include<conio.h>

int a;
int main(){

	clrscr();
	cout<<"ingrese un numero: "; cin>>a;
	if(a % 5 == 0){
		cout<<"el numero es divisible entre 5";
	}
	else{
		cout<<"el numero no es divisible entre 5";
	}

	getch();
	return 0;
}
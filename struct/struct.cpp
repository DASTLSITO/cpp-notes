#include<iostream>
#include<conio.h>

using namespace std;

struct persona{
		char  n[20];
		int edad;
}
persona1={"alejandro",20},
persona2={"pepe",14};
	

int main(){
	cout<<"nombre1: "<<persona1.n<<endl;
	cout<<"edad1: "<<persona1.edad<<endl;
	cout<<"nombre2: "<<persona2.n<<endl;
	cout<<"edad2: "<<persona2.edad<<endl;
	
		
	getch();
	return 0;
}

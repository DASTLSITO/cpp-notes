#include<iostream>
#include<conio.h>
using namespace std;

void tiempo(int,int&,int&,int&);

int main(){
	int st,h,m,s;
	
	fflush(stdin);
	cout<<"digite los segundos: ";
	cin>>st;
	
	tiempo(st,h,m,s);
	
	getch();
	return 0;
}

void tiempo(int st, int& h, int& m, int&s){
	h=st/3600;
	st%=3600;
	m=st/60;
	s=st%60;
	
	cout<<endl<<"horas: "<<h<<endl;
	cout<<"minutos: "<<m<<endl;
	cout<<"segundos: "<<s<<endl;
}

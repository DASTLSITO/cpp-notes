#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	char p[]="esto es una cadena";
	char p2[]=" de ejemplo";
	char p3[30];
	
	strcpy(p3,p);//p3 tiene lo que tiene p
	
	strcat(p3,p2);//añade, o sea, sumas palabras
	
	cout<<p3;
	
	
	
	
	
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>
#include<strings.h>

using namespace std;

struct corredor{
	char nombre[20];
	int edad;
	char sexo[10];
	char club[20];
}c1;

int main(){
	char categoria[20]; 
	
	cout<<"digite su nombre: ";
	cin.getline(c1.nombre,20,'\n');
	cout<<"edad: ";
	cin>>c1.edad;
	fflush(stdin);
	cout<<"sexo: ";
	cin.getline(c1.sexo,11,'\n');
	cout<<"club: ";
	cin.getline(c1.club,21,'\n');
	
	if(c1.edad<=18){
		strcpy(categoria,"juvenil");
	}
	else if(c1.edad<=40){
		strcpy(categoria,"Senior");
	}
	else{
		strcpy(categoria,"Veterano");
	}
	cout<<"\n\nNombre: "<<c1.nombre;
	cout<<"\nEdad: "<<c1.edad;
	cout<<"\nSexo: "<<c1.sexo;
	cout<<"\nClub: "<<c1.club;
	cout<<"\nCategoria: "<<categoria;
	
	getch();
	return 0;
}


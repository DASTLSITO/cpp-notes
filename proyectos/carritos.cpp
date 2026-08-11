#include<iostream> 
#include<conio.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
using namespace std;

void gotoxy(int x,int y){
	HANDLE hcon=GetStdHandle(STD_OUTPUT_HANDLE);
	COORD dwPos;
	dwPos.X=x;
	dwPos.Y=y;
	SetConsoleCursorPosition(hcon, dwPos);
}

int main(){    
	int carritoUnoX = 5, carritoUnoY = 6, carritoDosX = 5, carritoDosY = 20, numeroAleatorio = 0;
	bool final = false;
	
	do{
		system("cls");
		srand(time(NULL));
		numeroAleatorio=0+rand()%(10);
	
		if(numeroAleatorio>5){
			carritoUnoX += 5;
		}else{
			carritoDosX += 5;
		}
		
		gotoxy(carritoUnoX, carritoUnoY);
		cout<<"<O-O>";


		gotoxy(carritoDosX, carritoDosY);
		cout<<"|O-O|";
		
		
		if(carritoUnoX == 120){
			system("cls");
			gotoxy(30,4);
			cout<<"Ha ganado el primer carrito";
			final == true;
		}

		if(carritoDosX == 120){
			system("cls");
			gotoxy(30,4);
			cout<<"Ha ganado el segundo carrito";
			final == true;
		}
		
		Sleep(200);
		
	}while(final==false);
	
	return 0;
}

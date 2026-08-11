#include<iostream.h>
#include<conio.h>
#include<stdio.h>
#include<dos.h>
#include<stdlib.h>
int y=1, z=1, n, i;
//Adrián Osvaldo Guerrero Serrano
void main(){


	clrscr();
    randomize();
	gotoxy(72,1);
    cout<<"meta";
    for(x=2;x<24;x++){
    	gotoxy(72,x);
    	cout<<"I";
	}
	while(i<148){
	n=random(2);
       	if(n=0){
           	gotoxy(y,10);
           	cout<<"O--O";
           	delay(50);
           	gotoxy(y,10);
           	cout<<"      ";
           	y+=1;
           	if(y=72){
               	gotoxy(y,10);
				cout<<"O--O";
				gotoxy(14,1);
               	cout<<"gano el jugador 2"; break;
           	}
           	gotoxy(y,8);
           	cout<<"O--O";
       	}
       	else{
            if(n=1){
			   	gotoxy(z,20);
			   	cout<<"o--o";
			   	delay(50);
			  	gotoxy(z,20);
			   	cout<<"      ";
			   	z+=1;
			   	if(z=72){
			   		gotoxy(z,20);
			   		cout<<"o--o";
					gotoxy(14,1);
               		cout<<"gano el jugador 2"; break;
           		}
           		gotoxy(f2,18);
               	cout<<"o--o";
				}
	    	}
    		i+=1;
		}


	getch();
}

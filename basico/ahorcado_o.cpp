#include<iostream>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
#include<windows.h>
using namespace std;
/*De Jesus Eduardo Alvarez Perez y Eduardo Maximiliano Camacho Lizarraga
lo volvimos a hacer en C++ porque en TurboC no se reinciaba el buffer, por lo tanto
No me dejaba pedir la palabra secreta de nuevo y me pedia la palabra que creo que es

eso pasa cuando se quiere volver a jugar, la primera vez funciona pero la 2da ya no

pero en C++ funciona :D */

char pp[30],pc[30],band='f';
int n;
int main(){

        do{
		   band='f';
		   fflush(stdin);
		   cout<<"Ingrese la palabra secreta: ";
           cin.getline(pc,50,'\n');
           strlwr(pc);
		   for(int i=8;i>0;i--){    
		   		fflush(stdin);
			   	cout<<"Tienes "<<i<<" oportunidades"<<endl;
               	cout<<"Escribe la palabra que creas que es: ";
                cin.getline(pp,50,'\n');
                strlwr(pp);
                if(strcmp(pp,pc)==0){
                   	cout<<"Adivinaste, esa es la palabra oculta"<<endl;
					cout<<"Si quieres seguir jugando, ingresa el NUMERO 1, si no,ingresa cualquier otro: ";
                   	cin>>n; 
            		if(n==1){
						i=0;
					}
					else{
						i=0;
					}
                	band='v';
                }	
       		}
           if(band=='f'){
        		cout<<"No encontraste la palabra secreta."<<endl;
        		cout<<"La palabra secreta es: "<<pc;
				cout<<"Si quieres volver a jugar, escribe el NUMERO 1, si no, escribe otro: ";
				cin>>n;	
		   }
		   if(n!=1){
		   		cout<<"Gracias por jugar."; break;
		   }
        }while(n=1);

	getch();
	return 0;
}

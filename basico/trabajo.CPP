#include<stdio.h>
#include<conio.h>
#include<string.h>

//hecho por Eduardo Maximiliano Camacho Lizarraga

void main(){
	char cadena[100],cadenac[100];
	int nc,x=0;

	clrscr;
	puts("escriba cualquier palabra u oracion: ");
	gets(cadena);
	nc=strlen(cadena);

	//aqui quito espacios
	while(cadena[x]!='\0'){
		if(cadena[x]==' '){
			for(int i=x;i<nc;i++){
				cadena[i]=cadena[i+1];
			}
			nc--;
		}
		x++;
	}

	//aqui veo si la palabra es polindroma
	strcpy(cadenac,cadena);
	strrev(cadenac);
	if(strcmp(cadena,cadenac)==0){
		puts("La palabra u oración es polindroma");
	}
	else{
	puts("la palabra u oración no es polindroma");
	}
	
	getch();	
}

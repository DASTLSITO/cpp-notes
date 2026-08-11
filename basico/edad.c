#include <stdio.h>

int main (){
	int edad;
	
	printf("escribe tu edad: "); scanf("%i",&edad);
	if(edad > 18){
		printf("eres mayor de edad");
	}
	else{
		printf("eres menos de edad\n");
	}
	system  ("pause");
	return 0;
}

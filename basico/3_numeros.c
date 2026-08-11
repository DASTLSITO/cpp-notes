#include <stdio.h>

int main(){
	int a, b, c;
	
	printf("escribe el primer numero: "); scanf("%i", &a);
	printf("escribe el segundo digito: "); scanf("%i", &b);
	printf("escribe el tercer digito: "); scanf("%i", &c);
	if(a > b){
		if(a > c){
			printf("el numero mas grande es: %i. \n",a);
		}
		else{
		    printf("el numero mas grande es: %i. \n",c);
	    }
	}
	else{
	    if(b > c){
	    	printf("el numero mas grande es: %i. \n",b);
	    }
	    else{
	        printf("el numero mas grande es: %i. \n",c);
		}
    }
    system ("pause");
    return 0;
}

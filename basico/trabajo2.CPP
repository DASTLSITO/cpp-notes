#include<iostream.h>
#include<conio.h>

double a, p, r, pa, c, ap;
int main(){

	clrscr();
	for(a=0;a<20;a++){
		cout<<"ingrese una calificacion: "; cin>>c;
		p = p + c;
		if(c > 5.9){
			pa = pa + c;
			ap = ap + 1;
		}
		else{
			r = r + 1;
		}
	}
	p = p / 20;
	pa= pa / ap;
	cout<<"\nel promedio general del grupo es: "<<p;
	cout<<"\nacreditaron: "<<ap<<" alumnos.";
	cout<<"\nel promedio de los que aprobaron es: "<<pa;
	cout<<"\nreprobaron: "<<r<<" alumnos.";


	getch();
	return 0;
}
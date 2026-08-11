#include<iostream>
#include<conio.h>
#include<strings.h>
using namespace std;

struct empleado{
	char n[20];
	float s;
}e[100];

int main(){
	int n_e,pm,pM;
	float M, m=9999999;
	
	cout<<"Digite cuantos empleados son: "; cin>>n_e;
	
	for(int i=0;i<n_e;i++){
		//pregunto los datos
		fflush(stdin);
		cout<<"\ncual es su nombre: ";
		cin.getline(e[i].n,20,'\n');
		cout<<"cual es su sueldo: ";
		cin>>e[i].s;
		
		//determino el sueldo mayor y menor
		if(e[i].s<m){
			m=e[i].s;
			pm=i;
		}
		if(e[i].s>M){
			M=e[i].s;
			pM=i;
		}
	}
	
	cout<<"\nla persona con el mayor sueldo es: "<<e[pM].n<<" con: "<<e[pM].s<<" pesos.";
	cout<<"\nla persona con el menor sueldo es: "<<e[pm].n<<" con: "<<e[pm].s<<" pesos.";
	
	getch();
	return 0;
}

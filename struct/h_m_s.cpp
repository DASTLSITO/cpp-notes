#include<iostream>
#include<conio.h>
using namespace std;

struct etapas{
	int h,m,s;
}e[100];

int main(){
	int et,ht=0,mt=0,st=0;
	
	cout<<"digite cuantas etapas tendra: "<<endl; cin>>et;
	
	for(int i=0;i<et;i++){
		cout<<"horas: "; cin>>e[i].h;
		cout<<"minutos: "; cin>>e[i].m;
		cout<<"segundos: "; cin>>e[i].s;
		ht+=e[i].h;
		mt+=e[i].m;
		st+=e[i].s;
	}
	
	do{
		st-=60;
		mt++;
	}while(st>60);
	
	do{
		mt-=60;
		ht++;
	}while(mt>60);
	
	cout<<"\n\nHoras: "<<ht;
	cout<<"\nminutos: "<<mt;
	cout<<"\nsegundos: "<<st;
	
	
	
	
	
	
	
	getch();
	return 0;
}

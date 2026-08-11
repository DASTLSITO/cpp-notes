#include<iostream>
#include<conio.h>
#include<string.h>

using namespace std;

int main(){
	char f[30];
	int v_a=0,v_e=0,v_i=0,v_o=0,v_u=0;
	
	cout<<"digita una frase: "; 
	cin.getline(f, 31, '\n');
	
	for(int i=0;i<30;i++){
		switch(f[i]){
			case char f : v_a++; break;
			case 'e': v_e++; break;
			case 'i': v_i++; break;
			case 'u': v_u++; break;
		}
	}
	
	cout<<"vocal a: "<<v_a<<endl;
	cout<<"vocal e: "<<v_e<<endl;
	cout<<"vocal i: "<<v_i<<endl;
	cout<<"vocal o: "<<v_o<<endl;
	cout<<"vocal u: "<<v_u<<endl;
	
	getch();
	return 0;
}

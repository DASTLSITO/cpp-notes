#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[]={4,1,3,2,5};
	int i, pos, aux;
	
	//ordenamiento por incersion
	for(i=0;i<5;i++){
		pos=i;
		aux=n[i];
		
		while((pos>0) && (n[pos-1]>aux)){
			n[pos]=n[pos-1];
			pos--;
		}
		n[pos]=aux;
	}
	
	for(i=0;i<5;i++){
		cout<<n[i];
	}
	
	
	
	
	
	
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	int n[]={1,2,3,4,5};
	int *d_n;
	
	d_n=n; //esto es  lo mismo que d_n=&n[0];
	
	for(int i=0;i<5;i++){
		cout<<"Elemento del vector ["<<i+1<<"]: "<<*d_n++<<endl;
	}
	
	
	
	
	getch();
	return 0;
}

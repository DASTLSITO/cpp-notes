#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int a,b,c;
	
	for(a=0; a<7;a++){
	    for(b=a; b<7;b++){
	        cout<<a<<b<<" ";
        }
        cout<<"\n";
	}
	
	getch();
	return 0;
}

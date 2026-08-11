#include<iostream.h>
#include<conio.h>

int x;
int main(){

	clrscr();
	for(x=1;x<100;x++){
		if(x % 2 == 0){
			if(x % 3 == 0){
				cout<<x<<" ";
			}
		}
	}

	getch();
	return 0;
}
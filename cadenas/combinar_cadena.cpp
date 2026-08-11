#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	char l1[]={'a','b','c','d','f'};
	char l2[]={'g','h','i','j','k'};
	char l3[10];
	
	//pasando de l1 a l3
	for(int i=0;i<5;i++){
		l3[i]=l1[i];
	
	}	
	//pasando de l2 a l3
	for(int i=5;i<10;i++){
		l3[i]=l2[i-5];
	}
	for(int i=0;i<10;i++){
		cout<<endl<<i+1<<" -> "<<l3[i]<<endl;
	}
	
	
	
	getch();
	return 0;
}

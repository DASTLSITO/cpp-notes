#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	int n[10],*d_n;
	
	for(int i=0;i<10;i++){
		cout<<i+1<<".Digite un numero: "; cin>>n[i];
	}
	
	cout<<endl;	
		
	d_n=n;
	
	for(int i=0;i<10;i++){
		if(*d_n%2==0){
			cout<<*d_n<<endl;
		}
		d_n++;
	}
	
	
	getch();
	return 0;
}

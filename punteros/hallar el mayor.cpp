#include<iostream>
#include<conio.h>
using namespace std;

int hm(int *,int);

int main(){
	const int ne=5;
	int n[ne]={3,5,2,8,1};
	
	cout<<"El mayor elemento es: "<<hm(n,ne);	
	
	
	getch();
	return 0;
}

int hm(int *d_n,int ne){
	int max=0;
	
	for(int i=0;i<ne;i++){
		if(*(d_n+i)>max){
			max=*(d_n+i);
		}
	}
	
	return max;
}

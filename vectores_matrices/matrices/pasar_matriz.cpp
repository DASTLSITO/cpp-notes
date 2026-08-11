#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[2][2]={{1,2},{3,4}};
	int m[2][2];	
	
	for(int i=0;i<2;i++){
		for(int o=0;o<2;o++){
			m[i][o]=n[i][o];
		}
	}
	for(int i=0;i<2;i++){
		for(int o=0;o<2;o++){
			cout<<m[i][o];
		}
		cout<<"\n";
	}
	
	
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	int n[2][3]={{1,2,3},{4,5,6}};
	
	for (int i=0;i<2;i++){
		for (int o=0;o<3;o++){
			cout<<n[i][o]<<" ";
		}
		cout<<"\n";
	}
	
	
	
	getch();
	return 0;
}

#include<iostream>
#include<conio.h>

using namespace std;

int main(){
	float x, t, M, m=9999, me;
	
	for(x=1;x<=6;x++){
		cout<<"\ncual es la temperatura? "; cin>>t;
		me+=t;
		
		if(t>M){
			M=t;
		}
		if(t<m){
			m=t;
		}
	}
	cout<<"\nla temperatura mas alta fue: "<<M;
	cout<<"\nla temperatura mas baja fue: "<<m;
	cout<<"\nla temperatura media fue: "<<me/6;
	
	
	getch();
	return 0;
}

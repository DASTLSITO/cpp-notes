#include<iostream>
#include<conio.h>
#include<stdlib.h>

using namespace std;

int main(){
	char p[]="123";
	char p1[]="1.23";
	int num;
	float num1;
	
	num=atoi(p);
	
	num1=atof(p1);
	
	cout<<num<<endl;
	
	cout<<num1<<endl;
	
	getch();
	return 0;
}

#include <iostream>
using namespace std;
int main() {
	
	int a;
	int b;
	int c;
	
cout<<"Enter First Number ";
cin>> a;

cout<<"Enter Second Number ";
cin>> b;

cout<<"Enter Third Number ";
cin>> c;
	 
	if(a>b & a>c){
		cout<<"First Number is Greater";
	}
	
	if(b>a & b>c){
		cout<<"Second Number is Greater";
	}
	
	if(c>a & c>b){
		cout<<"Third Number is Greater";
	}
	
	
	
	
	
	return 0;
}

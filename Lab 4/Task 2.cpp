#include <iostream>
using namespace std;
int main() {
	
	int a;
	cout<<"Enter first integer = ";
	cin>> a;
	
		
	string b = (a % 2 == 0) ? "even" : "odd" ;
	cout<<endl;
	
		int c;
	cout<<"enter second integer = ";
	cin>> c;
	
	
	string e = (c % 2 != 0) ? "odd" : "even" ;


cout<<"The Number"<<a<<" is "<<b<<"\n";

cout <<"The Number" <<c<<" is "<<e;

}

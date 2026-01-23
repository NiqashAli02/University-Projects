#include <iostream>
using namespace std;

int khan(int a){
	int fact = 1;
	for(int i = 1 ; i <= a ; i++){
		fact = fact * i;		
	}
	return fact;
}

int main() {
	
	int b;
	cout<<"Enter a Number ";
	cin>>b;
	
	cout<< "Factorial = "<<khan(b);

	
	return 0;
}

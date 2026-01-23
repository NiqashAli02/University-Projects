#include <iostream>
using namespace std ;

int Num(int a){
if(a%2==0){cout<<"Even";
}
else{cout<<"Odd";
}
}

int main() {
	
	int b;
	cout<<"Enter a number";
	cin>>b;
	
   Num(b);	
	
	
	
	
	return 0;
}

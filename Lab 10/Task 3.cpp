#include <iostream>
using namespace std;
int main() {
	
	int a, sum=0;
	cout<<"Enter a Number";
	cin>>a ;
	
	for(int i =1 ; i<=a ; i++  ){
		sum = sum + i;
		
	}
	cout<<"The Sum of " <<a<< "is: "<<sum;
	
	return 0;
}

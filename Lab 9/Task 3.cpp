#include <iostream>
using namespace std;
int main() {
	
	int num;
	while(true){
	
	cout<<"Enter a Positive Number: ";
	cin>>num;
	
	if(num>0){
		cout<<"You enter a valid Positive Number: "<<num<<endl;
    break;}
	else{
		cout<<"Error! Please Enter a positive number greater than zero."<<endl;
	}	
	
	}
		
	return 0;
}

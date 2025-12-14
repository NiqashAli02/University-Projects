#include <iostream>
using namespace std;
int main() {
	
	
	int a;
	cout<<"Enter account Balance";
	cin>>a;
	
	int b ;
	cout<<"Enter withdrawal Amount";
		cin>>b;
	
	int c = a-b;
	
	if(b<=a){
		cout<<"Your withdrawal is successful"  <<  endl  <<   "your remaining balance is  " <<c;
	}
	
	
	else {cout<<"insufficient balance";}
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}

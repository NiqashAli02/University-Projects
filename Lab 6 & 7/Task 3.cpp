#include <iostream>
using namespace std;
int main() {
	
	string  a;
	cout << "Enter your username";	
	cin>> a;
	
	string  b;
    string c = "admin";
	string d = "1234";
	
	
       if (a==c){
			cout << "Enter your password ";
		cin >> b;
		}
	
		else if (a!=c) {
		cout << "User not faound";}
	
	
	 if ((a==c) && (b==d)){
		
		cout << "Access Granted";}
	
		
	else if ((a==c) && (b!=d)  ){
		cout << " wrong password";}
		
	return 0;
}

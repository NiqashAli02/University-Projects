#include <iostream>
using namespace std;
int main() {
	
	string user;
	string password;
	string role;
	 
	 cout <<"Enter user name "; cin>>user ; 
	 cout <<"Enter your user password "; cin>>password ; 
	 if (user == "admin" && password == "1234"){
	 	cout<<"Authentication Successful!" <<endl;
	 	cout <<"Enter your user role (Admin / Guest / User / Manager)"<<endl; cin>>role ; 
	 }
	 if (role == "Admin"){
	 	cout<<"Full Access"; }

	 if(role == "Guest" ){
	cout<<"Limited Access "; }
	
	 if (role == "User" || role == " Manager"){
	cout<<"No Access"; }
	else{ cout<<"Authentication Failed";
	}
	
	

	
	return 0;
}

#include <iostream>
using namespace std;
int main() { 


int a;
cout<<"Please enter your account balance  : ";
cin>>a;

int b;
cout<<"Please enter (0 or 1)"  ;
cin>>b;



string c = (a<100) ? "Low Balance" : (a>=100 && a<=500) ? "standerd Account" : "premium Account" ; cout << c << "\n";

string e = (b==1) ? "loyal" : (b==0) ? "unloyal" : "wrong data enterd"; 

string f = (a>=200 && b==1) ? "Dear user you are eligible for special offer" : "sorry you are not eligible for special offer";


cout<< e <<"\n" ;
cout<< f ;


	return 0;
}

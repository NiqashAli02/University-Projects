#include <iostream>
using namespace std;

int main() {
	
	
	int a;
	cout<<"Enter age 1 =";
	cin>>a;
	
	int b;
	cout<<"Enter age 2 =";
	cin>>b;
	
	int c;
	cout<<"Enter age 3 =";
	cin>>c;
	
	string x = (a < 13) ? "child" :  (a>=13 &&  a<=19) ? "Teenager" : "Adult" ;
	string y = (b < 13) ? "child" :  (b>=13 &&  b<=19) ? "Teenager" : "Adult" ;
	string z = (c < 13) ? "child" :  (c>=13 &&  c<=19) ? "Teenager" : "Adult" ;
	
	
	
	cout << "age " << a << " falls under the categeory " << x << endl;
	cout << "age " << b << " falls under the categeory " << y << endl;
	cout << "age " << c << " falls under the categeory " << z << endl;	
	
	
	return 0;
}


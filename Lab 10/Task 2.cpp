#include <iostream>
using namespace std;
int main() {
	
	int a;
	cout<<"Enter The Table That you want";
	cin>>a;

	for(int i = 1 ; i <= 10 ; i++){
		cout<<a<<"X"<<i<<"="<<i*a<<endl;
	}
	
	
	
	return 0;
}

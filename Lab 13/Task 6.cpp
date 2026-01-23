#include <iostream>
using namespace std;
int main() {
	
	int num = 80;
	
	void *ptr = &num;
	
	cout<<"value of "<<*((int*)ptr);	
	

	return 0;
}

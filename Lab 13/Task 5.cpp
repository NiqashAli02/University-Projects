#include <iostream>
using namespace std;

int main() {
	
	int *ptr = NULL;
	
	if (ptr == NULL){
		
		cout<<"Pointer is null and does not point to any valid memory."<<endl;
	}
	else{
		cout<<"Pointer is not null."<<endl;
		cout<<"Memory address stored in pointer:"<<ptr<<endl;
	}
	
	

	
	
	return 0;
}

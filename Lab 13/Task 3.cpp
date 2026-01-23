#include <iostream>
using namespace std;
int main() {
	
  int num[5] = {4,5,6,7,8};
  
  int *ptr = num;
	
for(int i = 0 ; i < 5 ; i++){
	cout<< *(ptr+i) <<endl;
}

	return 0;
}

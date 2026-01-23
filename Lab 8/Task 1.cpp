#include <iostream>
using namespace std;
int main() { 

 int num1;
 cout<<"Enter first Number : ";
 cin>> num1;
 
 int num2;
 cout<<"Enter second Number : ";
 cin>> num2;
 
 char operatr;
 cout<<"Enter operator(+,-,*,/) : ";
cin>> operatr;

switch(operatr){
	case'+':
cout<<"Result =" << num1 + num2;
break;
 	case'-':
cout<<"Result =" << num1 - num2;
break;
 
 	case'*':
cout<<"Result =" << num1 * num2;
break;

	case'/':
cout<<"Result =" << num1 / num2;
break;	
}



	return 0;
}

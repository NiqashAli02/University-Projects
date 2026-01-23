#include <iostream>
using namespace std;
int main() {
	
	int choice;
	float usd, converted;
	
	cout<<"Currency Converter" <<endl;
	cout<<"1. USD to PKR" <<endl;
	cout<<"2. USD to INR" <<endl;
	cout<<"3. USD to Euros" <<endl;
	cout<<"Enter Your Choice (1 , 2 , 3): ";
	cin >> choice;
	

	
	switch(choice) {
		case 1:
		    cout<<"Enter Amount in USD: ";
	        cin >> usd;
			converted = usd * 280;
			cout<<"Amount in PKR = " <<converted;
	break;
	
	case 2:
		    cout<<"Enter Amount in USD: ";
         	cin >> usd;
			converted = usd * 83;
			cout<<"Amount in INR = " <<converted;
	break;
	
		case 3:
			cout<<"Enter Amount in USD: ";
	        cin >> usd;
			converted = usd * 0.92;
			cout<<"Amount in Euros = " <<converted;
	break;
	 
	 default:
	 	cout<<"Invalid Choice";
	
	}
	return 0;
}

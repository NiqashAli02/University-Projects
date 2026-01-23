#include <iostream>
using namespace std;

int main() {
    int number , factorial = 1;
     

    cout << "Enter a number: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial of negative numbers is not defined." << endl;
    } 
	else {
      
        for (int i = 1; i <= number; i++) {
            factorial = factorial * i;  
        }

        cout << "Factorial of " << number << " is " << factorial << endl;
    }

    return 0;
}


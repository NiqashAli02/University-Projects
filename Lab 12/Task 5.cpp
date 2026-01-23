#include <iostream>
using namespace std;

void addition(int a, int b);
void subtraction(int a, int b);
void multiplication(int a, int b);
void division(double a, double b); 

bool math() {
    int num1, num2;
    char operatr;

    cout << " *****Simple Calculator*****" << endl;
    cout << "Enter operator (+, -, *, /) or x to Exit: ";
    cin >> operatr;

    if (operatr == 'x' || operatr == 'X') {
        cout << "Program Exited." << endl;
        return false;
    }

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    switch (operatr) {
        case '+':
            addition(num1, num2);
            break;
        case '-':
            subtraction(num1, num2);
            break;
        case '*':
            multiplication(num1, num2);
            break;
        case '/':
            division(num1, num2);
            break;
        default:
            cout << "Invalid operator!" << endl;
    }

    cout << endl;
    return 1; 
}

int main() {
    while (math()) {
    	
	}
       
    

    return 0;
}

void addition(int a, int b) {
    cout << "Result = " << a + b << endl;
}

void subtraction(int a, int b) {
    cout << "Result = " << a - b << endl;
}

void multiplication(int a, int b) {
    cout << "Result = " << a * b << endl;
}

void division(double a, double b) {
    if (b != 0)
        cout << "Result = " << a / b << endl;
    else
        cout << "Division by zero is not allowed!" << endl;
}


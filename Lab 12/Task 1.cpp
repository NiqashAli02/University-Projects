#include <iostream>
#include <cmath>
using namespace std;

void squareRoot(double n) {
    cout << "Square Root = " << sqrt(n) << endl;
}

 void absoluteValue(double n) {
    cout << "Absolute Value = " << abs(n) << endl;
}

void sine(double n) {
    cout << "Sin = " << sin(n) << endl;
}

 void cosine(double n) {
    cout << "Cos = " << cos(n) << endl;
}

void powerOfThree(double n) {
    cout << "Power of 3 = " << pow(n, 3) << endl;

}

int main() {
    double num;

    cout << "Enter a number: ";
    cin >> num;

    squareRoot(num);
    absoluteValue(num);
    sine(num);
    cosine(num);
    powerOfThree(num);

    return 0;
}


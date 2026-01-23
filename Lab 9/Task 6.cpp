#include <iostream>
using namespace std;

int main() {
    string password;
    string correctPassword = "1234";

    do {
        cout << "Enter password: ";
        cin >> password;

        if (password != correctPassword) {
            cout << "Incorrect password. Try again.\n";
        }
 } 
	while (password != correctPassword);

    cout << "Password accepted. Access granted." << endl;

    return 0;
}


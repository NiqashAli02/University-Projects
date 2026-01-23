#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n----- Restaurant Menu -----\n";
    cout << "1. Burger      250"<<endl;
    cout << "2. Pizza       800"<<endl;
    cout << "3. Biryani     300"endl;
    cout << "4. Fries       150"<<endl;
    cout << "5. Cold Drink    100"<<endl;
    cout << "0. Exit"<<endl;
}


float calculateItemCost(float price, int quantity) {
    return price * quantity;
}


float calculateFinalBill(float total) {
    float tax = total * 0.10;  
    return total + tax;
}

int main() {
    int choice, quantity;
    float price = 0, totalBill = 0;

    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 0)
            break;

        cout << "Enter quantity: ";
        cin >> quantity;

        switch (choice) {
            case 1: price = 250; break;
            case 2: price = 800; break;
            case 3: price = 300; break;
            case 4: price = 150; break;
            case 5: price = 100; break;
            default:
                cout << "Invalid choice!"<<endl;
                continue;
        }

        totalBill += calculateItemCost(price, quantity);

    } while (true);

    float finalAmount = calculateFinalBill(totalBill)<<end;

    cout << "Total Bill (before tax): " << totalBill << endl;
    cout << "Final Bill (with 10% tax): " << finalAmount << endl;

    cout << "Thank you for your order!"<<endl;

    return 0;
}


#include <iostream>
using namespace std;

int main() {

    int mainChoice, subChoice;
    float quantity, bill = 0;
    char again;

    do {
        cout << "\n===== RESTAURANT MENU =====\n";
        cout << "1. Chicken Items\n";
        cout << "2. BBQ Items\n";
        cout << "3. Fast Food\n";
        cout << "Enter your choice: ";
        cin >> mainChoice;

        switch (mainChoice) {

        case 1:
            cout << "\n--- Chicken Items ---\n";
            cout << "1. Chicken Karahi (Rs 1200 per KG)\n";
            cout << "2. Chicken Handi (Rs 1300 per KG)\n";
            cout << "Enter your choice: ";
            cin >> subChoice;

            cout << "Enter quantity (in KG): ";
            cin >> quantity;

            if (subChoice == 1)
                bill += quantity * 1200;
            else if (subChoice == 2)
                bill += quantity * 1300;
            else
                cout << "Invalid choice!\n";
            break;

        case 2:
            cout << "\n--- BBQ Items ---\n";
            cout << "1. Chicken Tikka (Rs 350 per piece)\n";
            cout << "2. Malai Boti (Rs 450 per plate)\n";
            cout << "Enter your choice: ";
            cin >> subChoice;

            cout << "Enter quantity: ";
            cin >> quantity;

            if (subChoice == 1)
                bill += quantity * 350;
            else if (subChoice == 2)
                bill += quantity * 450;
            else
                cout << "Invalid choice!\n";
            break;

        case 3:
            cout << "\n--- Fast Food ---\n";
            cout << "1. Zinger Burger (Rs 300)\n";
            cout << "2. Pizza (Rs 800)\n";
            cout << "Enter your choice: ";
            cin >> subChoice;

            cout << "Enter quantity: ";
            cin >> quantity;

            if (subChoice == 1)
                bill += quantity * 300;
            else if (subChoice == 2)
                bill += quantity * 800;
            else
                cout << "Invalid choice!\n";
            break;

        default:
            cout << "Invalid main menu choice!\n";
        }

        cout << "\nDo you want to order more? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\n===== TOTAL BILL =====\n";
    cout << "Total Amount to Pay: Rs " << bill << endl;
    cout << "Thank you for visiting!\n";

    return 0;
}


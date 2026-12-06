
#include <iostream>
#include <limits>

using namespace std;

// Function prototype
void showMenu();

int main() {

    int choice = -1;

    cout << "==============================================\n";
    cout << "   INTERACTIVE TEXT CIPHER & CRYPTANALYSIS TOOL\n";
    cout << "==============================================\n";
    cout << "A simple C++ tool for encryption, decryption,\n";
    cout << "and character frequency analysis.\n";

    do {

        showMenu();

        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            choice = -1;

            cout << "Invalid input. Enter a number.\n";
            continue;
        }

        if (choice >= 1 && choice <= 5) {
            cout << "This feature is under development.\n";
        }
        else if (choice == 0) {
            cout << "Exiting program. Goodbye!\n";
        }
        else {
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}

// Function to display the main menu
void showMenu() {

    cout << "\n---------------- MENU ----------------\n";
    cout << "1. Caesar Cipher - Encrypt\n";
    cout << "2. Caesar Cipher - Decrypt\n";
    cout << "3. Vigenere Cipher - Encrypt\n";
    cout << "4. Frequency Analysis\n";
    cout << "5. View Saved Records\n";
    cout << "0. Exit\n";
    cout << "--------------------------------------\n";
}

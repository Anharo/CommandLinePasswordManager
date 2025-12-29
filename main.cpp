#include <iostream>
#include "PasswordManager.h"
#include "utils.h"  
using namespace std;

int main() {
    PasswordManager pm;
    printHeader("PASSWORD MANAGER");

    if (!pm.authenticate()) {
        return 0;
    }
    printHeader("MAIN MENU");

    int choice;
do {
    cout << "\n[1] Add Credential";
    cout << "\n[2] View Credentials";
    cout << "\n[3] Search Credential";
    cout << "\n[4] Delete Credential";
    cout << "\n[5] Exit";
    cout << "\nSelect option: ";

    cin >> choice;

    switch (choice) {
        case 1:
            pm.addCredential();
            break;
        case 2:
            pm.viewCredentials();
            break;
        case 3:
            pm.searchCredential();
            break;
        case 4:
            pm.deleteCredential();
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice\n";
    }

} while (choice != 5);


    return 0;
}

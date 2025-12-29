#include "utils.h"
#include <conio.h>
#include <iostream>
using namespace std;

// Function to get hidden input (like password)
string getHiddenInput() {
    string password;
    char ch;

    while (true) {
        ch = _getch();   

        if (ch == 13) {
            cout << endl;
            break;
        } 
        else if (ch == 8) { 
            if (!password.empty()) {
                password.pop_back();
                cout << "\b \b";
            }
        } 
        else {
            password.push_back(ch);
            cout << "*";
        }
    }
    return password;
}

// XOR encryption/decryption
string encryptDecrypt(string data, char key) {
    for (int i = 0; i < data.length(); i++) {
        data[i] = data[i] ^ key;
    }
    return data;
}
void printHeader(const string& title) {
    cout << "\n====================================\n";
    cout << " " << title << endl;
    cout << "====================================\n";
}
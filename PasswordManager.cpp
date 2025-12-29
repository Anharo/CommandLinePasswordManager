#include "PasswordManager.h"
#include <iostream>
#include <fstream>
#include "utils.h"  

using namespace std;

// Constructor
PasswordManager::PasswordManager() {
    masterPassword = "admin123"; // Master password
    loadFromFile();              
}
void PasswordManager::loadFromFile() {
    ifstream file("vault.dat");
    Credential c;

    while (getline(file, c.website, '|') &&
           getline(file, c.username, '|') &&
           getline(file, c.password)) {
        vault[c.website] = c;
    }

    file.close();
}

// Add new credentials
void PasswordManager::addCredential() {
    Credential c;

    cout << "Enter Website: ";
    cin >> c.website;

    cout << "Enter Username: ";
    cin >> c.username;

    cout << "Enter Password: ";
    c.password = getHiddenInput();

    c.password = encryptDecrypt(c.password, 'K');
    vault[c.website] = c;
    saveToFile();


    cout << "Credential added successfully!\n";
}

// Save credentials to file 
void PasswordManager::saveToFile() {
    ofstream file("vault.dat");

    for (auto &pair : vault) {
        Credential c = pair.second;
        file << c.website << "|"
             << c.username << "|"
             << c.password << endl;
    }

    file.close();
}

// View all stored credentials
void PasswordManager::viewCredentials() {
    if (vault.empty()) {
        cout << "No credentials stored.\n";
        return;
    }

    cout << "\n--- Stored Credentials ---\n";

    for (auto &pair : vault) {
        Credential c = pair.second;

        cout << "Website  : " << c.website << endl;
        cout << "Username : " << c.username << endl;
        cout << "Password : "
             << encryptDecrypt(c.password, 'K') << endl;
        cout << "------------------------------------\n";

    }
}

// Authentication
bool PasswordManager::authenticate() {
    cout << "Enter Master Password: ";
    string input = getHiddenInput();

    if (input == masterPassword) {
        cout << "Access Granted\n";
        return true;
    } else {
        cout << "Access Denied\n";
        return false;
    }
}

// Search credential by website
void PasswordManager::searchCredential() {
    string site;
    cout << "Enter website to search: ";
    cin >> site;

    auto it = vault.find(site);

    if (it != vault.end()) {
        Credential c = it->second;

        cout << "\n--- Credential Found ---\n";
        cout << "Website  : " << c.website << endl;
        cout << "Username : " << c.username << endl;
        cout << "Password : "
             << encryptDecrypt(c.password, 'K') << endl;
        cout << "-----------------------\n";
    } else {
        cout << "No credential found for this website.\n";
    }
}

// Delete credential by website
void PasswordManager::deleteCredential() {
    string site;
    cout << "Enter website to delete: ";
    cin >> site;

    if (vault.erase(site)) {
        saveToFile();
        cout << "Credential deleted successfully.\n";
    } else {
        cout << "No credential found for this website.\n";
    }
}

#ifndef PASSWORD_MANAGER_H
#define PASSWORD_MANAGER_H

#include <unordered_map>
#include <string>
#include <vector>

using namespace std;

struct Credential {
    string website;
    string username;
    string password; 
};

class PasswordManager {
private:
    unordered_map<string, Credential> vault;
    string masterPassword;

public:
    PasswordManager();              
    bool authenticate();             

    void addCredential();            
    void viewCredentials();          
    void searchCredential();         
    void deleteCredential();

    void saveToFile();               
    void loadFromFile();             
};

#endif

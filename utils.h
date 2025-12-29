#ifndef UTILS_H
#define UTILS_H

#include <string>
using namespace std;

string encryptDecrypt(string data, char key);
string getHiddenInput();
void printHeader(const string& title);

#endif

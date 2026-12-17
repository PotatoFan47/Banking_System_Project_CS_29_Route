#include <string>
#include "ValidationUtility.h"
#include <iostream>
using namespace std;

/// Validates the given name for the following conditions:
/// alphabetic characters and spaces only; length 3–40
bool ValidationUtility::nameValidation(string name) {
    if (!(name.length() >= 3 && name.length() <= 40 )) {
        cout << "Name Length is invalid. " << endl;
        return false;
    }
    for (int i = 0; i <name.length(); i++) {
        if (!((name[i] >= 'a' && name[i] <= 'z') ||(name[i] >= 'A' && name[i] <= 'Z') || (name[i] == ' ' ))){
            cout << "Name should contain alphabetic characters and spaces only." << endl;
            return false;
        }
    }
    return true;
}

/// Validates the given password for the following conditions:
/// length 8–20; no spaces; special characters are allowed
bool ValidationUtility::passwordValidation(string password) {
    if (!(password.length() >= 8 && password.length() <= 20 )) {
        cout << "Password Length is invalid. Length 8–20." <<endl;
        return false;
    }
    for (int i = 0; i <password.length(); i++) {
        if (password[i] == ' '){
            cout << "No spaces are allowed. " << endl;
            return false;
        }
    }
    return true;


}


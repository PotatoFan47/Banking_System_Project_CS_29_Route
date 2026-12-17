#pragma once

#include <string>
#include <iostream>
using namespace std;


class ValidationUtility {
private:
    string name;
    string password;
public:
    static bool nameValidation(string name);
    static bool passwordValidation(string password);
};



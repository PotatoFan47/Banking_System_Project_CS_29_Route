#include <iostream>
using namespace std;
#include "Person.h"
#include "ValidationUtility.h"
#include <string>
/// Constructor takes the normal parameters
Person::Person(string name, string password , int id) {
    setName(name);
    this-> id = id;
    setPassword(password);
}

///Normal setters and getters
void Person::setName(string name) {
    if (ValidationUtility::nameValidation(name)) {
        this-> name = name;
    }

}

string Person::getName() {
    return name;
}

void Person::setID(int id) {
    this-> id = id;
}

int Person::getID() {
    return id;
}

void Person::setPassword(string password) {
    if (ValidationUtility::passwordValidation(password)) {
        this->password = password;
    }
}

string Person::getPassword() {
    return password;
}

///Displays all of the person's data
void Person::display() {
    cout << "Your name is " << name << endl;
    cout << "Your Id is " << id << endl;
    cout << "Your password is " << password << endl;
}

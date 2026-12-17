#include <iostream>
using namespace std;
#include "Person.h"
#include "ValidationUtility.h"
#include <string>
/// Constructor takes the normal parameters
Person::Person(string name, string password , int id) {
    this->name = name;
    this-> id = id;
    this->password = password;
}

///Normal setters and getters
void Person::setName(string name) {
    this-> name = name;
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
    this->password = password;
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

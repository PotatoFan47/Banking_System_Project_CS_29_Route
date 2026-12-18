#include <iostream>
#include "Admin.h"

Admin::Admin(string name, int id, string password, double salary)
    : Employee(name, id, password, salary) {
    setName(name);
}

void Admin::setName(string name) {
    if (name.length() >= 3 && name.length() <= 20 && ValidationUtility::nameValidation(name)) {
        Person::setName(name);
    } else {
        cout << "Invalid admin name! Must be 3-20 alphabetic characters/spaces." << endl;
    }
}

void Admin::display() {
    cout << "=== Admin Info ===" << endl;
    cout << "ID: " << getID() << endl;
    cout << "Name: " << getName() << endl;
    cout << "Salary: " << getSalary() << endl;
}
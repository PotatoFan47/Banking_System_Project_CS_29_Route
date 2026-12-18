#include "Employee.h"

Employee::Employee(string name, int id, string password, double salary)
    : Person(name, password, id), salary(5000.0) {
    if (!ValidationUtility::nameValidation(name)) {
        cout << " Invalid employee name format." << endl;
    }
    if (!ValidationUtility::passwordValidation(password)) {
        cout << " Invalid employee password format." << endl;
    }
    setSalary(salary);
}

void Employee::setSalary(double salary) {
    if (salary >= 5000.0) {
        this->salary = salary;
    } else {
        cout << "Invalid salary! Minimum salary is 5000." << endl;
    }
}

double Employee::getSalary() {
    return salary;
}

void Employee::display() {
    cout << "=== Employee Info ===" << endl;
    cout << "ID: " << getID() << endl;
    cout << "Name: " << getName() << endl;
    cout << "Salary: " << salary << endl;
}

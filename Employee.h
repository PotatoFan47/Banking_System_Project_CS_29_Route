#pragma once

#include <iostream>
#include <string>
#include "Person.h"
#include "ValidationUtility.h"

using namespace std;


class Employee : public Person {
private:
    double salary;

public:

    Employee(string name, int id, string password, double salary);

    void setSalary(double salary);

    double getSalary();

    void display() override;
};
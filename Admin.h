#pragma once
#include <string>
#include "Employee.h"

using namespace std;


class Admin : public Employee {
public:

    Admin(string name, int id, string password, double salary);


    void setName(string name);


    void display() override;
};

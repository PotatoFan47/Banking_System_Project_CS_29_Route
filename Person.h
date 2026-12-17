#pragma once
#include <iostream>
using namespace std;


class Person {
private:
    string name;
    int id;
    string password;
public:
    Person(string name, string password , int id);

    void setName(string name);

    string getName();

    void setID(int id);

    int getID();

    void setPassword(string password);

    string getPassword();

    virtual void display();
};




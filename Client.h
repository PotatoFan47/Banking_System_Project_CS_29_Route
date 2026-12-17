#pragma once
#include <iostream>
using namespace std;
#include "Person.h"

class Client : public Person{
private:
    double balance;
public:
    Client(string name , int id , string password);
    void setBalance(double balance);
    double getBalance();
    bool deposit(double amount);
    bool withdraw(double amount);
    bool transferTo(double amount, Client &recipient);
    void checkBalance();
    void display();

};


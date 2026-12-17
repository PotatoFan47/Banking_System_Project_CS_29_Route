#include <iostream>
using namespace std;
#include "Client.h"
/// Constructor takes the default parameters and creates a "Person" class object with the given parameters
Client::Client(string name, int id, string password) : Person(name, password, id){
    this->balance = 1500;
}

/// Sets balance and checks if the balance is more than or equal 1500
void Client::setBalance(double balance) {
    if (balance >= 1500) {
        this->balance = balance;
    }else {
        cout << "Balance must be at least 1500" << endl;
    }
}

/// Recalls the balance as a value
double Client::getBalance() {
    return balance;
}

/// Deposits a set amount of money and is handled
bool Client::deposit(double amount) {
    if (amount <= 0) {
        cout << "Invalid amount " << endl;
        return false;
    }
    balance+= amount;
    cout << "The transaction has succeeded" << endl;
    return true;
}

/// Withdraws a set amount of money and is also handled
bool Client::withdraw(double amount) { /// 3000  balance 2000
    if (amount <= 0) {
        cout << "Invalid amount " << endl;
        return false;
    }
    if (balance >= amount) {
        balance-= amount;
        cout << "The transaction has succeeded" << endl;
        return true;
    }else {
        cout << "Insufficient balance" << endl;
        return false;
    }
}

/// Recalls the Withdraw method in the sender's object and recalls the deposit method in the recipient's object
bool Client::transferTo(double amount, Client &recipient) {
    if (withdraw(amount)) {
        recipient.deposit(amount);
        return true;
    }else {
        return false;
    }

}

/// Prints out the balance
void Client::checkBalance() {
    cout << "Your Balance is " << balance << endl;
}

/// Display's the Client's Data
void Client::display() {
    Person::display();
    cout <<"Your Balance is " << balance << endl;
}



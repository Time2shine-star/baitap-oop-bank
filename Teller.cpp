#include "Teller.h"
#include <iostream>

using namespace std;

Teller::Teller(int id, const std::string& name)
    : Id(id), Name(name) {
    cout << "Teller: " << Name << " is ready." << endl;
}

void Teller::CollectMoney(int customerId, int money, int accountId) {
    cout << "Teller " << Name << " is collecting $" << money
         << " for Account ID " << accountId << " (Customer " << customerId << ")." << endl;
}

bool Teller::OpenAccount(int customerId, int money) {
    cout << "Teller " << Name << " is trying to open account for Customer " << customerId
         << " with initial deposit $" << money << "." << endl;
    return true;
}

bool Teller::CloseAccount(int customerId) {
    cout << "Teller " << Name << " is trying to close an account for Customer " << customerId << "." << endl;
    return true;
}

bool Teller::LoanRequest(int customerId, int loanMoney) {
    cout << "Teller " << Name << " is processing a $" << loanMoney
         << " loan request for Customer " << customerId << "." << endl;
    return true;
}

void Teller::ProvideInfo(int customerId) {
    cout << "Teller " << Name << " is providing information to Customer " << customerId << "." << endl;
}
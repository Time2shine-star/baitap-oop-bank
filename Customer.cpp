#include "Customer.h"
#include <iostream>

using namespace std;

Customer::Customer(int id, const std::string& name, const std::string& address, int phoneNo)
    : Id(id), Name(name), Address(address), PhoneNo(phoneNo) {
    cout << "Customer: " << Name << " (" << Id << ") registered." << endl;
}

void Customer::GeneralInquiry() {
    cout << Name << " is making a general inquiry." << endl;
}

int Customer::DepositMoney(int money) {
    cout << Name << " deposited $" << money << "." << endl;
    // In a real system, you'd update an Account's balance here
    return money;
}

int Customer::WithdrawMoney(int money) {
    cout << Name << " withdrew $" << money << "." << endl;
    // In a real system, you'd check and update an Account's balance here
    return money;
}

bool Customer::OpenAccount(int money, int& newAccountId) {
    static int nextAccountId = 1000;
    newAccountId = nextAccountId++;
    accounts.emplace_back(newAccountId, Id, money);
    cout << Name << " successfully opened a new Account (ID: " << newAccountId << ") with $" << money << "." << endl;
    return true;
}

bool Customer::CloseAccount(int accountId) {
    cout << Name << " is attempting to close Account ID " << accountId << "." << endl;
    // Real logic to remove the account from the vector would go here
    return true;
}

bool Customer::ApplyForLoan(const std::string& type, int accountId) {
    static int nextLoanId = 500;
    loans.emplace_back(nextLoanId++, type, accountId, Id);
    cout << Name << " applied for a " << type << " loan against Account ID " << accountId << "." << endl;
    return true;
}
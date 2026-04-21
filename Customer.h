#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
#include <vector>
#include "Account.h" // Customer holds Account objects
#include "Loan.h"    // Customer holds Loan objects

class Customer {
private:
    int Id;
    std::string Name;
    std::string Address;
    int PhoneNo;
    std::vector<Account> accounts;
    std::vector<Loan> loans;

public:
    // Constructor
    Customer(int id, const std::string& name, const std::string& address, int phoneNo);

    // Getters (needed for main.cpp)
    int getId() const { return Id; }
    std::string getName() const { return Name; }

    // Methods
    void GeneralInquiry();
    int DepositMoney(int money);
    int WithdrawMoney(int money);
    bool OpenAccount(int money, int& newAccountId);
    bool CloseAccount(int accountId);
    bool ApplyForLoan(const std::string& type, int accountId);
};

#endif // CUSTOMER_H
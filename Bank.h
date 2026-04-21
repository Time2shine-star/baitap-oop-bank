#pragma once
#define BANK_H

#include <string>

class Bank {
private:
    int BankId;
    std::string Name;
    std::string Location;

public:
    // Constructor
    Bank(int id, const std::string& name, const std::string& location);

    void showbankInfo();
};


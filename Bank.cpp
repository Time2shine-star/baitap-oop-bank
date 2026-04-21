#include "Bank.h"
#include <iostream>

Bank::Bank(int id, const std::string& name, const std::string& location)
    : BankId(id), Name(name), Location(location) {}

void Bank::showbankInfo() {
    std::cout << "--- Ngan hang: " << Name << " (" << Location << ") ---\n";
}
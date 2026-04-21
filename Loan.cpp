#include "Loan.h"
// #include <iostream>

Loan::Loan(int id, const std::string& type, int accountId, int customerId)
    : Id(id), Type(type), AccountId(accountId), CustomerId(customerId) {}

int Loan::getId() const { return Id; }
std::string Loan::getType() const { return Type; }
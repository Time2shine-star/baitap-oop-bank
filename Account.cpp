#include "Account.h"

Account::Account(int id, int customerId, int initialBalance)
    : Id(id), CustomerId(customerId), Balance(initialBalance) {}

int Account::getId() const { return Id; }
int Account::getCustomerId() const { return CustomerId; }
int Account::getBalance() const { return Balance; }
void Account::setBalance(int balance) { Balance = balance; }
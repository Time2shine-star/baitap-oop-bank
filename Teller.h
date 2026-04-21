#ifndef TELLER_H
#define TELLER_H

#include <string>

// Forward declaration needed because Teller methods reference Customer IDs,
// but we don't need the full Customer definition here.
// Note: In a robust system, these methods would actually take Customer/Account objects.
class Teller {
private:
    int Id;
    std::string Name;

public:
    // Constructor
    Teller(int id, const std::string& name);

    // Methods
    void CollectMoney(int customerId, int money, int accountId);
    bool OpenAccount(int customerId, int money);
    bool CloseAccount(int customerId);
    bool LoanRequest(int customerId, int loanMoney);
    void ProvideInfo(int customerId);
};

#endif // TELLER_H
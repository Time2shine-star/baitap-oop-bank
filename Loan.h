#ifndef LOAN_H
#define LOAN_H

#include <string>

class Loan {
private:
    int Id;
    std::string Type;
    int AccountId;
    int CustomerId;

public:
    // Constructor
    Loan(int id, const std::string& type, int accountId, int customerId);

    // Getters
    int getId() const;
    std::string getType() const;
};

#endif // LOAN_H
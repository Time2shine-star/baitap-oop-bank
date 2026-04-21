#ifndef ACCOUNT_H
#define ACCOUNT_H

class Account {
private:
    int Id;
    int CustomerId;
    int Balance; // Added for functionality

public:
    // Constructor
    Account(int id, int customerId, int initialBalance = 0);

    // Getters and Setters
    int getId() const;
    int getCustomerId() const;
    int getBalance() const;
    void setBalance(int balance);
};

#endif // ACCOUNT_H
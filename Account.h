#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <string>
#include "Money.h"

class Account
{
protected:
    std::string owner;
    Money balance;

public:
    Account(const std::string &owner, const Money &balance);
    virtual ~Account() = default;

    virtual void deposit(const Money &amount);
    virtual void withdraw(const Money &amount) = 0;
    virtual void applyMonthly() = 0;
    virtual void printSummary() const;

    virtual void transferTo(Account &other, const Money &amount);

    std::string getOwner() const { return owner; }
    Money getBalance() const { return balance; }
};

#endif

#ifndef SAVINGS_ACCOUNT_H
#define SAVINGS_ACCOUNT_H

#include "Account.h"

class SavingsAccount : public Account
{
private:
    double interestRate;

public:
    SavingsAccount(const std::string &owner, const Money &balance, double rate);

    void withdraw(const Money &amount) override;
    void applyMonthly() override;
    void printSummary() const override;
};

#endif

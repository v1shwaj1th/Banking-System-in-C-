#ifndef CHECKING_ACCOUNT_H
#define CHECKING_ACCOUNT_H

#include "Account.h"

class CheckingAccount : public Account
{
private:
    Money monthlyFee;

public:
    CheckingAccount(const std::string &owner, const Money &balance, const Money &fee);

    void withdraw(const Money &amount) override;
    void applyMonthly() override;
    void printSummary() const override;
};

#endif

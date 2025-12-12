#include "CheckingAccount.h"
#include <stdexcept>
#include <iostream>

using namespace std;

CheckingAccount::CheckingAccount(const string &owner, const Money &balance, const Money &fee)
    : Account(owner, balance), monthlyFee(fee) {}

void CheckingAccount::withdraw(const Money &amount)
{
    if (amount < Money(0))
        throw invalid_argument("Withdraw cannot be negative.");

    if (balance < amount)
    {
        throw runtime_error("Insufficient funds. Checking account cannot go negative.");
    }

    balance -= amount;
}

void CheckingAccount::applyMonthly()
{
    if (balance < monthlyFee)
    {
        throw runtime_error("Cannot apply monthly fee — balance too low.");
    }
    balance -= monthlyFee;
}

void CheckingAccount::printSummary() const
{
    cout << "Owner: " << owner << " | Balance: " << balance
         << " | Type: Checking | Monthly Fee: " << monthlyFee << endl;
}

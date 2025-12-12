#include "Account.h"
#include <stdexcept>
#include <iostream>

using namespace std;

Account::Account(const string &owner, const Money &balance)
    : owner(owner), balance(balance) {}

void Account::deposit(const Money &amount)
{
    if (amount < Money(0))
        throw invalid_argument("Deposit cannot be negative.");
    balance += amount;
}

void Account::transferTo(Account &other, const Money &amount)
{
    if (amount < Money(0))
        throw invalid_argument("Transfer cannot be negative.");
    this->withdraw(amount);
    other.deposit(amount);
}

void Account::printSummary() const
{
    cout << "Owner: " << owner << " | Balance: " << balance;
}

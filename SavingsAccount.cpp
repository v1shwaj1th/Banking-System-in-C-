#include "SavingsAccount.h"
#include <stdexcept>
#include <cmath>
#include <iostream>

using namespace std;

SavingsAccount::SavingsAccount(const string &owner, const Money &balance, double rate)
    : Account(owner, balance), interestRate(rate) {}

void SavingsAccount::withdraw(const Money &amount)
{
    if (amount < Money(0))
        throw invalid_argument("Withdraw cannot be negative.");
    if (balance < amount)
        throw runtime_error("Insufficient funds in Savings Account.");
    balance -= amount;
}

void SavingsAccount::applyMonthly()
{
    long long cents = balance.getCents();
    double interest = cents * (interestRate / 12.0);
    long long rounded = llround(interest);
    balance += Money(rounded);
}

void SavingsAccount::printSummary() const
{
    cout << "Owner: " << owner << " | Balance: " << balance
         << " | Type: Savings | Rate: " << (interestRate * 100) << "%" << endl;
}

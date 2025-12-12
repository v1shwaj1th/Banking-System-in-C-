#include <iostream>
#include <vector>
#include <memory>
#include <string>
#include <limits>

#include "SavingsAccount.h"
#include "CheckingAccount.h"

using namespace std;

void clearInput()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

Money readMoney(const string &prompt)
{
    cout << prompt;
    double v;
    while (!(cin >> v))
    {
        cout << "Invalid. Try again: ";
        clearInput();
    }
    clearInput();
    return Money::fromDouble(v);
}

int main()
{
    vector<unique_ptr<Account>> accounts;
    int choice = 0;

    while (choice != 8)
    {
        cout << "\n--- Banking System Demo ---\n";
        cout << "1. Create Savings\n2. Create Checking\n3. Deposit\n4. Withdraw\n";
        cout << "5. Transfer\n6. View Accounts\n7. Apply Monthly\n8. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> choice))
        {
            clearInput();
            continue;
        }
        clearInput();

        try
        {
            if (choice == 1)
            {
                string owner;
                cout << "Owner: ";
                getline(cin, owner);
                Money bal = readMoney("Initial Balance: ");
                double rate;
                cout << "Interest Rate (0.05 = 5%): ";
                cin >> rate;
                clearInput();
                accounts.push_back(make_unique<SavingsAccount>(owner, bal, rate));
            }
            else if (choice == 2)
            {
                string owner;
                cout << "Owner: ";
                getline(cin, owner);
                Money bal = readMoney("Initial Balance: ");
                Money fee = readMoney("Monthly Fee: ");
                accounts.push_back(make_unique<CheckingAccount>(owner, bal, fee));
            }
            else if (choice == 3)
            {
                int i;
                cout << "Account index: ";
                cin >> i;
                clearInput();
                Money amt = readMoney("Deposit: ");
                accounts[i]->deposit(amt);
            }
            else if (choice == 4)
            {
                int i;
                cout << "Account index: ";
                cin >> i;
                clearInput();
                Money amt = readMoney("Withdraw: ");
                accounts[i]->withdraw(amt);
            }
            else if (choice == 5)
            {
                int a, b;
                cout << "From: ";
                cin >> a;
                cout << "To: ";
                cin >> b;
                clearInput();
                Money amt = readMoney("Amount: ");
                accounts[a]->transferTo(*accounts[b], amt);
            }
            else if (choice == 6)
            {
                cout << "\n--- Account List ---\n";
                for (size_t i = 0; i < accounts.size(); i++)
                {
                    cout << "[" << i << "] ";
                    accounts[i]->printSummary();
                }
            }
            else if (choice == 7)
            {
                for (auto &acc : accounts)
                    acc->applyMonthly();
                cout << "Monthly updates applied.\n";
            }
        }
        catch (const exception &e)
        {
            cout << "Error: " << e.what() << "\n";
        }
    }

    return 0;
}

# 🏦 C++ Banking System

A simple, menu-driven **Banking System** implemented in modern C++.  
This project demonstrates **OOP, inheritance, polymorphism, exception handling, and clean class design** using:

- `Account` (abstract base class)
- `SavingsAccount`
- `CheckingAccount`
- `Money` (fixed-point currency type)

---

## 🚀 Features

### ✔ Money Class
- Stores currency safely in **cents** (avoids floating-point rounding errors)
- Supports addition, subtraction, comparisons
- Overloaded `<<` operator for clean printing

### ✔ Savings Account
- Allows deposits and withdrawals
- Prevents negative balance
- Applies **monthly interest** (annual rate / 12)

### ✔ Checking Account
- Charges a **monthly fee**
- **No overdraft** (cannot go negative)
- Withdrawals are blocked if insufficient balance

### ✔ Core Banking Operations
- Create accounts
- Deposit money
- Withdraw money
- Transfer between accounts
- Apply monthly updates (interest / fees)
- View all account summaries

---

## 📂 Project Structure
```
📁 Banking-System
│
├── Account.h
├── Account.cpp
│
├── SavingsAccount.h
├── SavingsAccount.cpp
│
├── CheckingAccount.h
├── CheckingAccount.cpp
│
├── Money.h
│
└── main.cpp
```


## 🛠 Build Instructions (Windows / Linux / macOS)

### **Compile**
Open a terminal inside the project folder:
```
g++ *.cpp -o bank
```

Run program
```
./bank      # or bank.exe on Windows
```

Run with:
```
Get-Content input.txt | ./bank.exe
```

Or bash/cmd:
```
./bank < input.txt
```


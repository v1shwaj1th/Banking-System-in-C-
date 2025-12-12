#ifndef MONEY_H
#define MONEY_H

#include <iostream>
#include <iomanip>
#include <cmath>

class Money
{
private:
    long long cents;

public:
    explicit Money(long long c = 0) : cents(c) {}
    static Money fromDouble(double dollars)
    {
        long long c = static_cast<long long>(std::llround(dollars * 100.0));
        return Money(c);
    }

    long long getCents() const { return cents; }

    Money operator+(const Money &other) const { return Money(cents + other.cents); }
    Money operator-(const Money &other) const { return Money(cents - other.cents); }

    Money &operator+=(const Money &other)
    {
        cents += other.cents;
        return *this;
    }
    Money &operator-=(const Money &other)
    {
        cents -= other.cents;
        return *this;
    }

    bool operator<(const Money &other) const { return cents < other.cents; }
    bool operator<=(const Money &other) const { return cents <= other.cents; }
    bool operator>(const Money &other) const { return cents > other.cents; }
    bool operator>=(const Money &other) const { return cents >= other.cents; }
    bool operator==(const Money &other) const { return cents == other.cents; }

    friend std::ostream &operator<<(std::ostream &os, const Money &m)
    {
        long long absCents = std::llabs(m.cents);
        long long dollars = absCents / 100;
        int c = absCents % 100;

        if (m.cents < 0)
            os << "-";
        os << "$" << dollars << "." << std::setw(2) << std::setfill('0') << c;
        return os;
    }
};

#endif

#include "LongLongPublic.h"

LongLongPublic LongLongPublic::operator+(const LongLongPublic& other) const {
    long newLow = getLow() + other.getLow();
    long carry = newLow < getLow();
    long newHigh = getHigh() + other.getHigh() + carry;

    return LongLongPublic(newHigh, newLow);
}

LongLongPublic LongLongPublic::operator*(const LongLongPublic& other) const {
    long newLow = getLow() * other.getLow();
    long newHigh = getHigh() * other.getLow() + getLow() * other.getHigh();

    return LongLongPublic(newHigh, newLow);
}

bool LongLongPublic::operator<(const LongLongPublic& other) const {
    if (getHigh() != other.getHigh())
        return getHigh() < other.getHigh();
    return getLow() < other.getLow();
}

bool LongLongPublic::operator>=(const LongLongPublic& other) const {
    return !(*this < other);
}

bool LongLongPublic::operator>(const LongLongPublic& other) const {
    if (getHigh() != other.getHigh())
        return getHigh() > other.getHigh();
    return getLow() > other.getLow();
}

LongLongPublic& LongLongPublic::operator++() {
    setLow(getLow() + 1);
    return *this;
}

LongLongPublic LongLongPublic::operator++(int) {
    LongLongPublic temp = *this;
    ++(*this);
    return temp;
}

LongLongPublic& LongLongPublic::operator--() {
    setLow(getLow() - 1);
    return *this;
}

LongLongPublic LongLongPublic::operator--(int) {
    LongLongPublic temp = *this;
    --(*this);
    return temp;
}

LongLongPublic& LongLongPublic::operator=(const LongLongPublic& other) {
    if (this != &other) {
        Init(other.getHigh(), other.getLow());
    }
    return *this;
}

LongLongPublic::operator std::string() const {
    return toString();
}
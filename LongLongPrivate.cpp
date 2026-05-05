#include "LongLongPrivate.h"

LongLongPrivate::LongLongPrivate() : LongLong() {}
LongLongPrivate::LongLongPrivate(long h, long l) : LongLong(h, l) {}

long LongLongPrivate::getHigh() const { return LongLong::getHigh(); }
long LongLongPrivate::getLow() const { return LongLong::getLow(); }

void LongLongPrivate::set(long h, long l) {
    Init(h, l);
}

LongLongPrivate LongLongPrivate::operator+(const LongLongPrivate& other) const {
    long newLow = getLow() + other.getLow();
    long carry = newLow < getLow();
    long newHigh = getHigh() + other.getHigh() + carry;

    return LongLongPrivate(newHigh, newLow);
}

bool LongLongPrivate::operator<(const LongLongPrivate& other) const {
    if (getHigh() != other.getHigh())
        return getHigh() < other.getHigh();
    return getLow() < other.getLow();
}

LongLongPrivate& LongLongPrivate::operator=(const LongLongPrivate& other) {
    if (this != &other) {
        set(other.getHigh(), other.getLow());
    }
    return *this;
}
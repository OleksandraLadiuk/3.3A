#pragma once
#include "LongLong.h"

class LongLongPublic : public LongLong {
public:
    using LongLong::LongLong;

    LongLongPublic operator+(const LongLongPublic& other) const;
    LongLongPublic operator*(const LongLongPublic& other) const;

    bool operator<(const LongLongPublic& other) const;
    bool operator>=(const LongLongPublic& other) const;
    bool operator>(const LongLongPublic& other) const;

    LongLongPublic& operator++();
    LongLongPublic operator++(int);

    LongLongPublic& operator--();
    LongLongPublic operator--(int);

    LongLongPublic& operator=(const LongLongPublic& other);

    operator std::string() const;
};
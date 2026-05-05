#pragma once
#include "LongLong.h"

class LongLongPrivate : private LongLong {
public:
    LongLongPrivate();
    LongLongPrivate(long h, long l);

    long getHigh() const;
    long getLow() const;

    void set(long h, long l);

    LongLongPrivate operator+(const LongLongPrivate& other) const;
    bool operator<(const LongLongPrivate& other) const;

    LongLongPrivate& operator=(const LongLongPrivate& other);
};
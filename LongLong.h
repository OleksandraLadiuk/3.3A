#pragma once
#include <iostream>
#include <string>

class LongLong {
private:
    long high;
    long low;

public:
    // Конструктори
    LongLong();
    LongLong(long h, long l);
    LongLong(const LongLong& other);

    // Методи доступу
    long getHigh() const;
    long getLow() const;

    void setHigh(long h);
    void setLow(long l);

    void Init(long h, long l);
    void Read();
    void Display() const;
    std::string toString() const;

    // Дружні оператори
    friend std::istream& operator>>(std::istream& in, LongLong& obj);
    friend std::ostream& operator<<(std::ostream& out, const LongLong& obj);
};
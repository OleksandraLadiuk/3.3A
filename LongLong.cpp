#include "LongLong.h"
#include <sstream>

using namespace std;

LongLong::LongLong() : high(0), low(0) {}

LongLong::LongLong(long h, long l) {
    setHigh(h);
    setLow(l);
}

LongLong::LongLong(const LongLong& other) {
    high = other.high;
    low = other.low;
}

long LongLong::getHigh() const { return high; }
long LongLong::getLow() const { return low; }

void LongLong::setHigh(long h) { high = h; }
void LongLong::setLow(long l) { low = l; }

void LongLong::Init(long h, long l) {
    setHigh(h);
    setLow(l);
}

void LongLong::Read() {
    cout << "Enter high: ";
    cin >> high;
    cout << "Enter low: ";
    cin >> low;
}

void LongLong::Display() const {
    cout << "High: " << high << ", Low: " << low << endl;
}

string LongLong::toString() const {
    stringstream ss;
    ss << high << " " << low;
    return ss.str();
}

istream& operator>>(istream& in, LongLong& obj) {
    in >> obj.high >> obj.low;
    return in;
}

ostream& operator<<(ostream& out, const LongLong& obj) {
    out << obj.high << " " << obj.low;
    return out;
}
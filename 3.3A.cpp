#include <iostream>
#include "LongLong.h"
#include "LongLongPublic.h"
#include "LongLongPrivate.h"

using namespace std;

int main() {
    LongLong a;
    LongLong b(1, 2);
    LongLong c = b;

    a.Read();
    cout << a << endl;

    LongLong arr[2] = { LongLong(3,4), LongLong(5,6) };

    for (int i = 0; i < 2; i++) {
        cout << arr[i] << endl;
    }

    LongLongPublic p1(1, 10), p2(2, 20);
    LongLongPublic p3 = p1 + p2;

    cout << (string)p3 << endl;

    p3++;
    cout << (string)p3 << endl;

    if (p1 < p2)
        cout << "p1 < p2\n";

    LongLongPrivate pr1(5, 5), pr2(1, 1);
    LongLongPrivate pr3 = pr1 + pr2;

    cout << pr3.getHigh() << " " << pr3.getLow() << endl;

    cout << "Size: " << sizeof(LongLong) << endl;

#pragma pack(push,1)
    class Packed {
        long high;
        long low;
    };
#pragma pack(pop)

    cout << "Packed size: " << sizeof(Packed) << endl;

    return 0;
}
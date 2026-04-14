#include <iostream>
using namespace std;

class Bitwise {
    int value;

public:
    Bitwise(int v = 0) {
        value = v;
    }

    // Overload ^ operator
    Bitwise operator^(Bitwise obj) {
        return Bitwise(value ^ obj.value);
    }

    void display() {
        cout << value << endl;
    }
};

int main() {
    Bitwise a(5);   // 0101
    Bitwise b(3);   // 0011

    Bitwise c = a ^ b;  // call overloaded ^ operator
    cout << "Result of a ^ b: ";
    c.display();        // 0101 ^ 0011 = 0110 = 6

    return 0;
}


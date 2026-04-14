#include <iostream>
using namespace std;

class MyNumber {
    int* num;

public:
    // Constructor
    MyNumber(int n = 0) {
        num = new int(n);
    }

    // Dereference operator overload
    int& operator*() {
        return *num;   // value pointed by num
    }

    // Destructor
    ~MyNumber() {
        delete num;
    }
};

int main() {
    MyNumber n(42);

    cout << "Value using dereference: " << *n << endl;  // 42

    *n = 99;  // Modify using dereference
    cout << "After modification: " << *n << endl;      // 99

    return 0;
}


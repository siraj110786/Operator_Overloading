#include<iostream>
using namespace std;

class Check {
    int value;

public:
    Check(int v) {
        value = v;
    }

    // Overload logical AND operator
    bool operator||(Check obj) {
        return (value > 0 || obj.value > 0);
    }
};

int main() {
    Check a(-5);
    Check b(10);

    if (a || b) {
        cout << "Both values are positive";
    } else {
        cout << "One or both values are not positive";
    }

    return 0;
}


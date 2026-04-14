#include<iostream>
using namespace std;

class T {
    int num;

public:
    T() {
        num = 0;
    }

    T(int n) {
        num = n;
    }

    // Overload >>  (input)
    friend istream& operator>>(istream &in, T &obj) {
        in >> obj.num;
        return in;
    }

    // Overload << (output)
    friend ostream& operator<<(ostream &out,const T &obj) {
        out << obj.num;
        return out;
    }
};

int main() {
    T t1;

    cout << "Enter a number: ";
    cin >> t1;            // >> operator overloading call

    cout << "You entered: " << t1;   // << operator overloading call

    return 0;
}


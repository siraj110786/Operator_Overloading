#include <iostream>
using namespace std;

class Number {
    int num;

public:
    // Constructor
    Number(int n = 0) {
        num = n;
    }

    // Overload assignment operator
    Number& operator+=(const Number &obj) {
        if (this != &obj) {        // self-assignment check
            num+=obj.num;
        }
 
        return *this;
    }

    void display() {
        cout << "Value: " << num << endl;
        
    }
};

int main() {
    Number a(10);
    Number b(89);

    b += a;    // Assignment operator overloaded

    cout << "a: "; a.display();
  
    cout << "b: "; b.display();

    return 0;
}


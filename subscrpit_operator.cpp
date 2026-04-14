#include <iostream>
using namespace std;

class MyArray {
    int arr[5];

public:
    MyArray() {
        for(int i = 0; i < 5; i++)
            arr[i] = i + 1;  // initialize 1 to 5
    }

    // Subscript operator overload
    int& operator[](int index) {
        if(index >= 0 && index < 5)
            return arr[index];
        else {
            cout << "Index out of range\n";
            exit(1);
        }
    }
};

int main() {
    MyArray a;

    // Access elements using subscript
    cout << "a[2] = " << a[2] << endl;  // 3

    // Modify elements
    a[2] = 99;
    cout << "After modification, a[2] = " << a[2] << endl;

    return 0;
}


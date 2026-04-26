#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

// Custom exception class
class OutOfBoundsException : public runtime_error {
public:
    OutOfBoundsException(const string& msg) : runtime_error(msg) {}
};

// Template SmartArray class
template <typename T>
class SmartArray {
private:
    T* data;
    int size;

public:
    // Constructor
    SmartArray(int s) : size(s) {
        data = new T[size];
    }

    // Destructor
    ~SmartArray() {
        delete[] data;
    }

    // Overloaded operator[] with bounds checking
    T& operator[](int index) {
        if (index < 0 || index >= size) {
            throw OutOfBoundsException("Invalid index access attempted!");
        }
        return data[index];
    }

    int getSize() const {
        return size;
    }
};

int main() {
    // Test with integers
    int n = 5;
    SmartArray<int> intArr(n);

    cout << "Array size: " << n << endl;
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> intArr[i];
    }

    try {
        cout << "Accessing index 2: " << intArr[2] << endl;
        cout << "Accessing index 5: " << intArr[5] << endl; // invalid
    }
    catch (const OutOfBoundsException& e) {
        cout << "OutOfBoundsException caught: " << e.what() << endl;
    }

    // Test with strings
    SmartArray<string> strArr(3);
    strArr[0] = "Apple";
    strArr[1] = "Banana";
    strArr[2] = "Cherry";

    try {
        cout << "\nAccessing index 1: " << strArr[1] << endl;
        cout << "Accessing index 3: " << strArr[3] << endl; // invalid
    }
    catch (const OutOfBoundsException& e) {
        cout << "OutOfBoundsException caught: " << e.what() << endl;
    }

    return 0;
}


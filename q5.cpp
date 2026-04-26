#include <iostream>
#include <string>
using namespace std;

// Generic template function to find maximum
template <typename T>
T findMax(T arr[], int size) {
    T maxVal = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;
}

int main() {
    // Test with integers
    int intArr[] = {10, 20, 5, 30, 25};
    int intSize = sizeof(intArr) / sizeof(intArr[0]);
    cout << "Array: [10, 20, 5, 30, 25]" << endl;
    cout << "Maximum: " << findMax(intArr, intSize) << endl;

    // Test with strings
    string strArr[] = {"Apple", "Mango", "Banana", "Peach"};
    int strSize = sizeof(strArr) / sizeof(strArr[0]);
    cout << "\nArray: [\"Apple\", \"Mango\", \"Banana\", \"Peach\"]" << endl;
    cout << "Maximum: " << findMax(strArr, strSize) << endl;

    return 0;
}


#include <iostream>
#include <stdexcept>
using namespace std;

// Custom exception classes
class InvalidAgeException : public runtime_error {
public:
    InvalidAgeException(const string& msg) : runtime_error(msg) {}
};

class InvalidSalaryException : public runtime_error {
public:
    InvalidSalaryException(const string& msg) : runtime_error(msg) {}
};

class InvalidHeightException : public runtime_error {
public:
    InvalidHeightException(const string& msg) : runtime_error(msg) {}
};

int main() {
    int age;
    double salary;
    int height;

    // Validate Age
    cout << "Enter age: ";
    cin >> age;
    try {
        if (age <= 0 || age >= 120) {
            throw InvalidAgeException("Age must be between 1 and 119");
        }
        cout << "Age accepted: " << age << endl;
    }
    catch (const InvalidAgeException& e) {
        cout << "InvalidAgeException caught: " << e.what() << endl;
    }

    // Validate Salary
    cout << "Enter salary: ";
    cin >> salary;
    try {
        if (salary <= 0) {
            throw InvalidSalaryException("Salary must be positive");
        }
        cout << "Salary accepted: $" << salary << endl;
    }
    catch (const InvalidSalaryException& e) {
        cout << "InvalidSalaryException caught: " << e.what() << endl;
    }

    // Validate Height
    cout << "Enter height: ";
    cin >> height;
    try {
        if (height <= 0) {
            throw InvalidHeightException("Height must be

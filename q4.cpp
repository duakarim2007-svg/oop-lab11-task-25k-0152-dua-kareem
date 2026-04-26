#include <iostream>
#include <stdexcept>  // for std::runtime_error
using namespace std;

// Custom exception class
class InsufficientFundsException : public runtime_error {
public:
    InsufficientFundsException(const string& msg)
        : runtime_error(msg) {}
};

// BankAccount class
class BankAccount {
private:
    int balance;

public:
    BankAccount(int initialBalance) : balance(initialBalance) {}

    int getBalance() const {
        return balance;
    }

    void withdraw(int amount) {
        if (amount > balance) {
            throw InsufficientFundsException("Insufficient funds to complete withdrawal!");
        }
        balance -= amount;
        cout << "Withdrawal successful! New Balance: $" << balance << endl;
    }
};

int main() {
    BankAccount account(500);

    cout << "Current Balance: $" << account.getBalance() << endl;

    int amount;
    cout << "Enter withdrawal amount: $";
    cin >> amount;

    try {
        account.withdraw(amount);
    }
    catch (const InsufficientFundsException& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}


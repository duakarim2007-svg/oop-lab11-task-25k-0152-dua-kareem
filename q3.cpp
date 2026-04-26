#include <iostream>
#include <string>
using namespace std;

// Generic Pair class
template <typename T1, typename T2>
class Pair {
private:
    T1 first;
    T2 second;

public:
    // Constructor
    Pair(T1 f, T2 s) : first(f), second(s) {}

    // Display method
    void display() const {
        cout << "Pair: (" << first << ", " << second << ")" << endl;
    }
};

int main() {
    // Example 1: int and string
    Pair<int, string> p1(5, "Hello");
    p1.display();

    // Example 2: double and int
    Pair<double, int> p2(3.14, 42);
    p2.display();

    return 0;
}


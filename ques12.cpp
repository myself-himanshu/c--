#include <iostream>
using namespace std;

class Fibonacci {
public:
    static void displayFibonacci(int n) {
        int a = 0, b = 1, c;
        cout << "Fibonacci sequence up to " << n << " terms: ";
        for (int i = 1; i <= n; ++i) {
            cout << a << " ";
            c = a + b;
            a = b;
            b = c;
        }
        cout << endl;
    }
};

int main() {
    int n;
    cout << "Enter the number of terms: ";
    cin >>

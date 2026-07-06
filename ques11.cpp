#include <iostream>
using namespace std;

class FactorialCalculator {
public:
    static long long factorial(int n) {
        if (n <= 1) return 1;
        return n * factorial(n - 1);
    }
};

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Factorial of " << n << " is " << FactorialCalculator::factorial(n) << endl;
    return 0;
}

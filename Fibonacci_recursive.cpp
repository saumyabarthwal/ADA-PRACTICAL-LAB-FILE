#include <iostream>
using namespace std;

long long fibonacci_recursive(int n, long long &steps) {
    steps++;   // count each function call

    if(n == 0) return 0;
    if(n == 1) return 1;

    return fibonacci_recursive(n - 1, steps) +
           fibonacci_recursive(n - 2, steps);
}

int main() {
    while(true) {
        int n;
        cout << "Enter n (negative to exit): ";
        cin >> n;

        if(n < 0) break;

        long long steps = 0;
        long long result = fibonacci_recursive(n, steps);

        cout << "Fibonacci (Recursive): " << result << endl;
        cout << "Steps (function calls): " << steps << endl;
    }

    return 0;
}
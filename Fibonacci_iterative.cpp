#include <iostream>
using namespace std;

long long fibonacci_iterative(int n, long long &steps) {
    steps = 0;

    if(n == 0) return 0;
    if(n == 1) return 1;

    long long a = 0, b = 1, c;

    for(int i = 2; i <= n; i++) {
        steps++;        // one iteration = one step
        c = a + b;
        a = b;
        b = c;
    }

    return b;
}

int main() {
    while(true) {
        int n;
        cout << "Enter n (negative to exit): ";
        cin >> n;

        if(n < 0) break;   // exit condition

        long long steps = 0;
        long long result = fibonacci_iterative(n, steps);

        cout << "Fibonacci (Iterative): " << result << endl;
        cout << "Steps: " << steps << endl;
    }

    return 0;
}
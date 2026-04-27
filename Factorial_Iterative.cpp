#include <iostream>
using namespace std;

long long factorial_iterative(int n, long long &steps) {
    long long result = 1;
    steps = 0;

    for(int i = 1; i <= n; i++) {
        steps++;
        result *= i;
    }

    return result;
}

int main() {
    while(true) {
        int n;
        cout << "Enter n (negative to exit): ";
        cin >> n;

        if(n < 0) break;   // exit condition

        long long steps = 0;
        long long result = factorial_iterative(n, steps);

        cout << "Factorial (Iterative): " << result << endl;
        cout << "Steps: " << steps << endl;
    }

    return 0;  // now it's correctly placed
}
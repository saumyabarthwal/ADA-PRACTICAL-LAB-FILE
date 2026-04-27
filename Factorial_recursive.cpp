#include <iostream>
using namespace std;

long long factorial_recursive(int n, long long &steps) {
    steps++;   // count each function call

    if(n == 0 || n == 1)
        return 1;

    return n * factorial_recursive(n - 1, steps);
}

int main() {
    while(true) {
    int n;
    cout << "Enter n (negative to exit): ";
    cin >> n;

    if(n < 0) break;

    long long steps = 0;
    long long result = factorial_recursive(n, steps);

    cout << "Factorial: " << result << endl;
    cout << "Steps: " << steps << endl;
}
}
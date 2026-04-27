#include <iostream>
#include <vector>
using namespace std;

long long steps = 0;

int binarySearch(vector<int> &a, int x) {
    int low = 0, high = a.size() - 1;

    while (low <= high) {
        steps++;

        int mid = low + (high - low) / 2;

        steps++;
        if (a[mid] == x)
            return mid;

        steps++;
        if (a[mid] < x)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

long long runBest(vector<int> &a) {
    steps = 0;
    binarySearch(a, a[a.size() / 2]);
    return steps;
}

long long runAverage(vector<int> &a) {
    steps = 0;
    binarySearch(a, a[a.size() / 3]);
    return steps;
}

long long runWorst(vector<int> &a) {
    steps = 0;
    binarySearch(a, -1);
    return steps;
}

int main() {
    int sizes[] = {10, 20, 30, 40};

    cout << "n\tBest\tAverage\tWorst\n";

    for (int i = 0; i < 4; i++) {
        int n = sizes[i];

        vector<int> a(n);
        for (int j = 0; j < n; j++)
            a[j] = j + 1;

        cout << n << "\t"
             << runBest(a) << "\t"
             << runAverage(a) << "\t"
             << runWorst(a) << "\n";
    }

    return 0;
}
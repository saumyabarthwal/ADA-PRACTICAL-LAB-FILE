#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long steps = 0;

void bubbleSort(vector<int> &a) {
    int n = a.size();

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            steps++; // comparison

            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
                steps++; // swap
                swapped = true;
            }
        }

        if (!swapped) break; // optimization
    }
}

long long run(vector<int> a) {
    steps = 0;
    bubbleSort(a);
    return steps;
}

int main() {
    int sizes[] = {10, 20, 30, 40};

    cout << "Bubble Sort Analysis\n";
    cout << "n\tBest\tAvg\tWorst\n";

    for (int i = 0; i < 4; i++) {
        int n = sizes[i];

        vector<int> a(n);
        for (int j = 0; j < n; j++)
            a[j] = j + 1;

        vector<int> best = a;
        vector<int> worst = a;
        reverse(worst.begin(), worst.end());
        vector<int> avg = a;
        random_shuffle(avg.begin(), avg.end());

        cout << n << "\t"
             << run(best) << "\t"
             << run(avg) << "\t"
             << run(worst) << "\n";
    }

    return 0;
}
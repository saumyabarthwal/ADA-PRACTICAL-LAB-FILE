#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long steps = 0;

void insertionSort(vector<int> &a) {
    int n = a.size();

    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;

        steps++; // key assignment

        while (j >= 0) {
            steps++; // comparison

            if (a[j] > key) {
                a[j + 1] = a[j];
                steps++; // shift
                j--;
            } else {
                break;
            }
        }

        a[j + 1] = key;
        steps++; // insertion
    }
}

long long run(vector<int> a) {
    steps = 0;
    insertionSort(a);
    return steps;
}

int main() {
    int sizes[] = {10, 20, 30, 40};

    cout << "Insertion Sort Analysis\n";
    cout << "n\tBest\tAverage\tWorst\n";

    for (int i = 0; i < 4; i++) {
        int n = sizes[i];

        vector<int> a(n);
        for (int j = 0; j < n; j++)
            a[j] = j + 1; // sorted array

        // Best case (already sorted)
        vector<int> best = a;

        // Worst case (reverse sorted)
        vector<int> worst = a;
        reverse(worst.begin(), worst.end());

        // Average case (manual shuffle - safe for online compiler)
        vector<int> avg = a;
        for (int k = 0; k < n; k++) {
            int r = rand() % n;
            swap(avg[k], avg[r]);
        }

        cout << n << "\t"
             << run(best) << "\t"
             << run(avg) << "\t"
             << run(worst) << "\n";
    }

    return 0;
}
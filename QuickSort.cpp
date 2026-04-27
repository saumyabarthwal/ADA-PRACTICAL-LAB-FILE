#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long steps = 0;

// PARTITION
int partition(vector<int> &a, int low, int high) {
    int pivot = a[high];
    int i = low - 1;

    for (int j = low; j < high; j++) {
        steps++; // comparison

        if (a[j] <= pivot) {
            i++;
            swap(a[i], a[j]);
            steps++; // swap
        }
    }

    swap(a[i + 1], a[high]);
    return i + 1;
}

// QUICK SORT
void quickSort(vector<int> &a, int low, int high) {
    if (low < high) {
        int pi = partition(a, low, high);
        quickSort(a, low, pi - 1);
        quickSort(a, pi + 1, high);
    }
}

long long run(vector<int> a) {
    steps = 0;
    quickSort(a, 0, a.size() - 1);
    return steps;
}

int main() {
    int sizes[] = {10, 20, 30, 40};

    cout << "Quick Sort Analysis\n";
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
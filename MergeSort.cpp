#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long steps = 0;

// MERGE FUNCTION
void merge(vector<int> &a, int l, int m, int r) {
    vector<int> left(a.begin() + l, a.begin() + m + 1);
    vector<int> right(a.begin() + m + 1, a.begin() + r + 1);

    int i = 0, j = 0, k = l;

    while (i < left.size() && j < right.size()) {
        steps++; // comparison
        if (left[i] <= right[j]) {
            a[k++] = left[i++];
        } else {
            a[k++] = right[j++];
        }
    }

    while (i < left.size()) a[k++] = left[i++];
    while (j < right.size()) a[k++] = right[j++];
}

// MERGE SORT
void mergeSort(vector<int> &a, int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

long long run(vector<int> a) {
    steps = 0;
    mergeSort(a, 0, a.size() - 1);
    return steps;
}

int main() {
    int sizes[] = {10, 20, 30, 40};

    cout << "Merge Sort Analysis\n";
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
#include <iostream>
#include <vector>
using namespace std;

int n, target;
vector<int> arr;
vector<int> subset;

// Backtracking function
void sumOfSubsets(int index, int currentSum) {

    if(currentSum == target) {
        cout << "Subset: ";
        for(int x : subset)
            cout << x << " ";
        cout << endl;
        return;
    }

    if(index == n || currentSum > target)
        return;

    subset.push_back(arr[index]);
    sumOfSubsets(index + 1, currentSum + arr[index]);

    subset.pop_back();
    sumOfSubsets(index + 1, currentSum);
}

int main() {

    cout << "Enter number of elements: ";
    cin >> n;

    arr.resize(n);

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter target sum: ";
    cin >> target;

    cout << "\nSubsets with sum " << target << ":\n";

    sumOfSubsets(0, 0);

    return 0;
}
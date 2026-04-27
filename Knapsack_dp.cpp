#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, W;

    cout << "Enter number of items (n) and knapsack capacity (W): ";
    cin >> n >> W;   // example input: 4 7

    vector<int> value(n), weight(n);

    cout << "Enter value and weight:\n";
    for(int i = 0; i < n; i++) {
        cin >> value[i] >> weight[i];
    }

    // DP table
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    // Build DP table
    for(int i = 1; i <= n; i++) {
        for(int w = 0; w <= W; w++) {

            if(weight[i - 1] <= w) {
                dp[i][w] = max(
                    value[i - 1] + dp[i - 1][w - weight[i - 1]],
                    dp[i - 1][w]
                );
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    int maxProfit = dp[n][W];

    // Backtracking to find selected items
    vector<int> selectedValues;

    int w = W;
    for(int i = n; i > 0; i--) {
        if(dp[i][w] != dp[i - 1][w]) {
            selectedValues.push_back(value[i - 1]);
            w -= weight[i - 1];
        }
    }

    cout << "\nMaximum Profit: " << maxProfit << endl;

    cout << "Selected Values Vector: ";
    for(int i = selectedValues.size() - 1; i >= 0; i--) {
        cout << selectedValues[i] << " ";
    }

    cout << endl;

    return 0;
}
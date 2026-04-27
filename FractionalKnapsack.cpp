#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int value;
    int weight;
    double ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

int main() {
    int n, capacity;
    cin >> n >> capacity;

    vector<Item> items(n);

    cout << "Enter value and weight:\n";

    for(int i = 0; i < n; i++) {
        cin >> items[i].value >> items[i].weight;
        items[i].ratio = (double)items[i].value / items[i].weight;
    }

    // sort by value/weight ratio
    sort(items.begin(), items.end(), compare);

    double maxProfit = 0.0;
    vector<double> takenValues;   // stores selected values (fractional too)

    for(int i = 0; i < n; i++) {
        if(capacity == 0) break;

        if(items[i].weight <= capacity) {
            // take full item
            capacity -= items[i].weight;
            maxProfit += items[i].value;

            takenValues.push_back(items[i].value);
        }
        else {
            // take fraction
            double fraction = (double)capacity / items[i].weight;
            maxProfit += items[i].value * fraction;

            takenValues.push_back(items[i].value * fraction);

            capacity = 0;
        }
    }

    cout << "\nMaximum Profit: " << maxProfit << endl;

    cout << "Values taken (vector): ";
    for(double v : takenValues)
        cout << v << " ";

    cout << endl;

    return 0;
}
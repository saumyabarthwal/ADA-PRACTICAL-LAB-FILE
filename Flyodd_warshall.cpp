#include <iostream>
#include <vector>
using namespace std;

#define INF 1e9

int main() {
    int n;

    // ✔ Input statement
    cout << "Enter number of vertices (n): ";
    cin >> n;

    vector<vector<int>> dist(n, vector<int>(n));

    // ✔ Matrix input statement
    cout << "Enter adjacency matrix (0 means no edge):\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> dist[i][j];

            if (i != j && dist[i][j] == 0)
                dist[i][j] = INF;
        }
    }

    // Floyd-Warshall Algorithm
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {

                if (dist[i][k] < INF && dist[k][j] < INF) {
                    dist[i][j] = min(dist[i][j],
                                     dist[i][k] + dist[k][j]);
                }
            }
        }
    }

    // ✔ Output statement
    cout << "\n=== Floyd-Warshall Algorithm Output ===\n";
    cout << "Shortest Distance Matrix:\n";

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            if (dist[i][j] == INF)
                cout << "INF ";
            else
                cout << dist[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, capacity;

    cout << "Enter number of items: ";
    cin >> n;

    vector<int> weight(n), value(n);

    cout << "Enter weights of items:\n";
    for(int i = 0; i < n; i++) {
        cin >> weight[i];
    }

    cout << "Enter values of items:\n";
    for(int i = 0; i < n; i++) {
        cin >> value[i];
    }

    cout << "Enter capacity of knapsack: ";
    cin >> capacity;

    vector<vector<int>> dp(n + 1, vector<int>(capacity + 1, 0));

    // Build DP table
    for(int i = 1; i <= n; i++) {
        for(int w = 0; w <= capacity; w++) {
            if(weight[i-1] <= w) {
                dp[i][w] = max(dp[i-1][w], value[i-1] + dp[i-1][w - weight[i-1]]);
            } else {
                dp[i][w] = dp[i-1][w];
            }
        }
    }

    cout << "\nMaximum value: " << dp[n][capacity] << endl;

    // Finding selected items
    int w = capacity;
    cout << "Selected items (index): ";
    for(int i = n; i > 0 && w > 0; i--) {
        if(dp[i][w] != dp[i-1][w]) {
            cout << i-1 << " ";
            w -= weight[i-1];
        }
    }

    return 0;
}
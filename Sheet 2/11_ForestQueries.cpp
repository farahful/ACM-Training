#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n, q;
    cin >> n >> q;
    vector<vector<char>> grid(n + 1, vector<char>(n + 1, '.'));
    for (int i = 1; i < n + 1; i++) {
        for (int j = 1; j < n + 1; j++) {
            cin >> grid[i][j];
        }
    }

    vector<vector<int>> prefixSum(n + 1, vector<int>(n + 1, 0));
    // prefix sum rows
    for (int i = 1; i < n + 1; i++) {
        for (int j = 1; j < n + 1; j++) {
            if (grid[i][j] == '*') {
                prefixSum[i][j]++;
            }
            prefixSum[i][j] += prefixSum[i][j - 1];
        }
    }
    // prefix sum columns
    for (int i = 1; i < n + 1; i++) {
        for (int j = 1; j < n + 1; j++) {
            prefixSum[i][j] += prefixSum[i - 1][j];
        }
    }

    while (q--) {
        int y1, x1, y2, x2;
        cin >> y1 >> x1 >> y2 >> x2;
        int trees = prefixSum[y2][x2] - prefixSum[y2][x1 - 1]
                    - prefixSum[y1 - 1][x2] + prefixSum[y1 - 1][x1 - 1];
        cout << trees << '\n';
    }
}

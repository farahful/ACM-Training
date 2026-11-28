#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<int> prefixSum(n + 1, 0);
    vector<int> sortedPFS(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        sortedPFS[i] = x;
        prefixSum[i] = x + prefixSum[i - 1];
    }
    sort(sortedPFS.begin(), sortedPFS.end());
    for (int i = 1; i <= n; i++) {
        sortedPFS[i] += sortedPFS[i - 1];
    }

    int m;
    cin >> m;
    int type, l, r;
    while (m--) {
        cin >> type >> l >> r;
        if (type == 1) {
            cout << prefixSum[r] - prefixSum[l - 1] << '\n';
        } else {
            cout << sortedPFS[r] - sortedPFS[l - 1] << '\n';
        }
    }
}





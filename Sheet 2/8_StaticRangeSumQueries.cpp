#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<int> prefixSum(n + 1, 0);
    for (int i = 1; i < n + 1; i++) {
        int x;
        cin >> x;
        prefixSum[i] = x + prefixSum[i - 1];
    }

    while (q--) {
        int a, b;
        cin >> a >> b;
        cout << prefixSum[b] - prefixSum[a - 1] << '\n';
    }
}





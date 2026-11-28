#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;

bool check(const vector<int>& maxStep, int mid, int num) {
    if (maxStep[mid] > num) {
        return false;
    }
    return true;
}

int32_t main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;

        vector<int> maxStep(n + 1, 0);
        vector<int> height(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            int x;
            cin >> x;
            maxStep[i] = std::max(maxStep[i-1], x);
            height[i] = x + height[i - 1];
        }

        while (q--) {
            int num;
            cin >> num;
            auto it = upper_bound(maxStep.begin(), maxStep.end(), num) - maxStep.begin() - 1;
            cout << height[it] << ' ';
        }
        cout << '\n';
    }
}





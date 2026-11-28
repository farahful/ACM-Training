#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;

// arr 1 1 3 4 7 9 10
bool check(const vector<int>& v, int mid, int k) {
    int sum = 0;
    int n = v.size();
    for (int i = n / 2; i < n; i++) {
        if (v[i] <= mid) {
            sum += (mid - v[i]);
        }
    }
    return sum <= k;
}

int32_t main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int& x: v) {
        cin >> x;
    }
    sort(v.begin(), v.end());
    int median = v[n / 2];
    int l = median, r = 2 * 1e9;
    while (l < r) {
        int mid = l + (r - l + 1) / 2;
        if (check(v, mid, k)) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }

    cout << l << '\n';
}


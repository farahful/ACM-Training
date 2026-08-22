#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;

int check(const vector<int>& v, int k, int s) {
    vector<int> cost = v;
    for (int i = 0; i < v.size(); i++) {
        cost[i] += (i+1) * k;
    }
    sort(cost.begin(), cost.end());
    return accumulate(cost.begin(), cost.begin() + k, 0LL);
}

int32_t main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n, s;
    cin >> n >> s;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    int l = 0, r = n;
    while (l < r) {
        int mid = l + (r - l + 1) / 2;
        if (check(v, mid, s) <= s) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }
    cout << l << ' ' << check(v, l, s);
}

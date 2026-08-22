#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;

bool check(const vector<int>& v, int mid, int t) {
    int n = v.size();
    int products = 0;
    for (int i = 0; i < n; i++) {
        products += mid / v[i];
        if (products >= t) {
            return true;
        }
    }
    return false;
}

int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n, t;
    cin >> n >> t;
    vector<int> v(n);
    for (int &x: v) {
        cin >> x;
    }
    sort(v.begin(), v.end());

    int l = 0, r = 1e18;
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (check(v, mid, t)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    cout << l << '\n';
}





#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;

bool check(const vector<int>& v, int mid, int k) {
    int n = v.size();
    int sum = 0;
    int count = 1;
    for (int i = 0; i < n; i++) {
        if (v[i] > mid) {
            return false;
        }
        if (sum + v[i] > mid) {
           count++;
           sum = v[i];
       } else {
           sum += v[i];
       }
    }
    return count <= k;
}

int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n, k;
    cin >> n >> k;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    int l = 0, r = accumulate(v.begin(), v.end(), 0LL);
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (check(v, mid, k)) {
            r = mid;
        } else {
            l = mid + 1;
        }
    }

    cout << l << '\n';
}





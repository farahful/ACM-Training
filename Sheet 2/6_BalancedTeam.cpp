#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end());

    int maxNum = 0;
    int l = 0, r = 0;
    while (r < n) {
        while (v[r] - v[l] > 5) {
            l++;
        }
        maxNum = max(maxNum, (r - l + 1));
        r++;
    }

    cout << maxNum << '\n';
}





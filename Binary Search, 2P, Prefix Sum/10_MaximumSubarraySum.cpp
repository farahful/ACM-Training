#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n;
    cin >> n;
    vector<int> v(n);
    for (int &x: v) {
        cin >> x;
    }

    int sum = 0, maxSum = LLONG_MIN;
    for (int i = 0; i < n; i++) {
        sum += v[i];
        maxSum = max(maxSum, sum);
        sum = max(sum, 0LL);
    }

    cout << maxSum << '\n';
}





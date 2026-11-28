#include <iostream>
#include <vector>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    ll n, q;
    cin >> n >> q;

    vector<ll> nums(n+1);
    nums[0] = 0;
    for (ll i = 1; i <= n; i++) {
        cin >> nums[i];
    }

    vector<ll> totalVal(n + 1, 0);
    while (q--) {
        ll l, r, val;
        cin >> l >> r >> val;
        totalVal[l] += val;
        totalVal[r + 1] -= val;
    }
    for (int i = 1; i <= n; i++) {
        totalVal[i] += totalVal[i-1];
    }

    for (int i = 1; i <= n; i++) {
        cout << nums[i] + totalVal[i] << ' ';
    }

    return 0;
}


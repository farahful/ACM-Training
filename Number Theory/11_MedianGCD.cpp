#include <bits/stdc++.h>
#define ll long long

using namespace std;

ll gcd(ll a, ll b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        ll l, r;
        cin >> l >> r;
        if (r == l) {
            cout << r << '\n';
            continue;
        }
        cout << r + gcd(r, l) + (r - l - 1) << '\n';
    }
}





#include <iostream>
#include <vector>
#include <unordered_map>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    ll n;
    cin >> n;

    vector<ll> prefixSum(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> prefixSum[i];
        prefixSum[i] += prefixSum[i - 1];
    }

    ll count = 0;
    unordered_map<ll, ll> freq;
    for (int i = 0; i <= n; i++) {
        ll remainder = prefixSum[i] % n;
        count += freq[remainder];
        freq[remainder]++;
    }

    cout << count;

    return 0;
}


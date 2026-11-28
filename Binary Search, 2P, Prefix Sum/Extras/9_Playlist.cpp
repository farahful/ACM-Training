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

    int maxSeq = 0;
    int l = 0, r = 0;
    unordered_map<int, int> freq(n);
    
    while (r < n) {
        freq[v[r]]++;
        while (freq[v[r]] > 1) {
            freq[v[l]]--;
            l++;
        }
        int currSeq = r - l + 1;
        maxSeq = max(maxSeq, currSeq);
        r++;
    }

    cout << maxSeq << '\n';
}





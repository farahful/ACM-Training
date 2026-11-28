#include <iostream>
#include <vector>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    string s;
    cin >> s;
    int n = s.size();

    vector<int> equalAdj(n, 0);
    for (int i = 1; i < n; i++) {
        equalAdj[i] = equalAdj[i - 1];
        if (s[i] == s[i - 1]) {
            equalAdj[i]++;
        }
    }

    int m;
    cin >> m;
    while (m--) {
        int l, r;
        cin >> l >> r;
        cout << equalAdj[r - 1] - equalAdj[l - 1] << '\n';
    }

    return 0;
}


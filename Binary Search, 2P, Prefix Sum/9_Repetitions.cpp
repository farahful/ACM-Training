#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    string s;
    cin >> s;
    int length = s.size();

    vector<int> v(length, 1);
    for (int i = 1; i < length; i++) {
        if (s[i] == s[i - 1]) {
            v[i] = v[i - 1] + 1;
        }
    }

    cout << *max_element(v.begin(), v.end()) << '\n';
}

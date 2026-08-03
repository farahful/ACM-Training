#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        unordered_set<int> st;

        int ans = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            st.insert(x);
        }
        for (int i = 0; i < m; i++) {
            int x;
            cin >> x;
            ans += st.count(x);
        }

        cout << ans << '\n';
    }

    return 0;
}




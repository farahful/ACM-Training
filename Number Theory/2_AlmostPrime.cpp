#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n;
    cin >> n;
    set<int> st;

    int count = 0;
    for (int i = 2; i <= n; i++) {
        int num = i;
        for (int j = 2; j * j <= num; j++) {
            while (num % j == 0) {
                st.insert(j);
                num /= j;
            }
        }
        if (num != 1) {
            st.insert(num);
        }
        if (st.size() == 2) {
            count++;
        }
        st.clear();
    }

    cout << count << '\n';
}





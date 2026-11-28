#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        set<int> s;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            s.insert(arr[i]);
        }
        vector<int> ans;
        while (!arr.empty()) {
            int max = *s.rbegin();
            s.erase(max);
            stack<int> st;
            while (arr.back() != max) {
                st.push(arr.back());
                s.erase(arr.back());
                arr.pop_back();
            }
            st.push(max);
            s.erase(max);
            arr.pop_back();

            while (!st.empty()) {
                ans.push_back(st.top());
                st.pop();
            }
        }
        for (int x: ans) {
            cout << x << ' ';
        }
        cout << '\n';
    }


    return 0;
}




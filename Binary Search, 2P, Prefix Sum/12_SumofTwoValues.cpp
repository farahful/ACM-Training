#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;

// --------------- Solution 1 ---------------

int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n, x;
    cin >> n >> x;
    vector<int> v(n + 1, 0);
    for (int i = 1; i < n + 1; i++) {
        cin >> v[i];
    }

    pair<int, int> ans;
    map<int, int> mp;
    for (int i = 1; i <= n; i++) {
        int target = x - v[i];
        auto it = mp.find(target);
        if (it != mp.end()) {
            ans.first = i;
            ans.second = it->second;
            break;
        }
        mp.insert({v[i], i});
    }

    if (ans.first && ans.second) {
        cout << ans.first << ' ' << ans.second;
    } else {
        cout << "IMPOSSIBLE";
    }
}


// --------------- Solution 2 ---------------

int32_t main() {
    ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int n, x;
    cin >> n >> x;
    vector<pair<int, int>> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first;
        v[i].second = i + 1;
    }
    sort(v.begin(), v.end());

    int left = 0, right = n - 1;
    while (left < right) {
        int sum = v[left].first + v[right].first;
        if (sum == x) {
            cout << v[left].second << ' ' << v[right].second;
            return 0;
        }
        else if (sum < x) {
            left++;
        } else {
            right--;
        }
    }

    cout << "IMPOSSIBLE";
}





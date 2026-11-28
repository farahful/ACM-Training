#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int q;
    cin >> q;

    set<pair<int, int>> position;
    set<pair<int, int>> rich;

    int i = 1;
    while (q--) {
        int query;
        cin >> query;
        if (query == 1) {
            int m;
            cin >> m;
            position.insert({i, m});
            rich.insert({-m, i});
            i++;
        }
        else if (query == 2 && !position.empty()) {
            auto it = position.begin();
            cout << it->first << ' ';

            rich.erase({-it->second, it->first});
            position.erase(it);
        }
        else if (query == 3 && !rich.empty()) {
            auto it = rich.begin();
            cout << it->second << ' ';

            position.erase({it->second, -it->first});
            rich.erase(it);
        }
    }

    return 0;
}




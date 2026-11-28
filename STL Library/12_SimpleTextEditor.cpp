#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int q;
    cin >> q;

    string str;
    stack<string> actions;

    while (q--) {
        int t;
        cin >> t;
        if (t == 1) {
            actions.push(str);
            string w;
            cin >> w;
            str.append(w);
        }
        else if (t == 2) {
            actions.push(str);
            int k;
            cin >> k;
            while (k-- && !str.empty()) {
                str.pop_back();
            }
        }
        else if (t == 3) {
            int k;
            cin >> k;
            cout << str[k - 1] << '\n';

        } else {
            if (!actions.empty()) {
                str = actions.top();
                actions.pop();
            }
        }
    }

    return 0;
}




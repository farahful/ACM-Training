#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    char c;
    stack<char> stk;
    while (cin >> c) {
        if (!stk.empty() && c == stk.top()) {
            stk.pop();
        } else {
            stk.push(c);
        }
    }

    if (stk.empty()) {
        cout << "Yes" << '\n';
    } else {
        cout << "No" << '\n';
    }

    return 0;
}




#include <iostream>
#include <stack>

using namespace std;

void balancedBrackets(const string &brackets);

int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        string brackets;
        cin >> brackets;
        balancedBrackets(brackets);
    }

    return 0;
}

void balancedBrackets(const string &brackets) {
    stack<char> s;
    for (char c: brackets) {
        if (c == '(' || c == '[' || c == '{') {
            s.push(c);
        } else {
            if (s.empty()) {
                cout << "NO" << '\n';
                return;
            }
            if (c == ')' && s.top() == '(' ||
                c == ']' && s.top() == '[' ||
                c == '}' && s.top() == '{') {
                s.pop();
            } else {
                cout << "NO" << '\n';
                return;
            }
        }
    }
    if (s.empty()) {
        cout << "YES" << '\n';
    } else {
        cout << "NO" << '\n';
    }
}

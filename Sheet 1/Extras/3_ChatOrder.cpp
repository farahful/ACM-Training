#include <iostream>
#include <stack>
#include <set>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    set<string> seen;
    stack<string> s;
    for (int i = 0; i < n; i++) {
        string messenger;
        cin >> messenger;
        s.push(messenger);
    }

    for (int i = 0; i < n; i++) {
        if (!s.empty()) {
            string name = s.top();
            if (seen.find(name) != seen.end()) {
                seen.insert(name);
                cout << name << "\n";
            }
            s.pop();
        }
    }
    return 0;
}

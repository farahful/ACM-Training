#include <iostream>
#include <stack>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    stack<ll> s;
    int choice;
    for (int i = 0; i < n; i++) {
        cin >> choice;
        if (choice == 1) {
            ll val;
            cin >> val;
            s.push(val);
        }
        else if (choice == 2) {
            if (!s.empty()) {
                s.pop();
            }
        } else {
            if (s.empty()) {
                cout << "Empty!\n";
            } else {
                cout << s.top() << "\n";
            }
        }
    }

    return 0;
}

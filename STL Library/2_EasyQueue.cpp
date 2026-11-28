#include <iostream>
#include <queue>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    
    int n;
    cin >> n;

    queue<ll> q;
    int choice;
    for (int i = 0; i < n; i++) {
        cin >> choice;
        if (choice == 1) {
            ll val;
            cin >> val;
            q.push(val);
        }
        else if (choice == 2) {
            if (!q.empty()) {
                q.pop();
            }
        } else {
            if (q.empty()) {
                cout << "Empty!\n";
            } else {
                cout << q.front() << "\n";
            }
        }
    }

    return 0;
}

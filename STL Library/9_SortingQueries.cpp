#include <iostream>
#include <vector>
#include <queue>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int q;
    cin >> q;
    queue<int> original;
    priority_queue<int, vector<int>, greater<int>> sorted;

    for (int i = 0; i < q; i++) {
        int choice;
        cin >> choice;
        if (choice == 1) {
            int x;
            cin >> x;
            original.push(x);
        }
        else if (choice == 2) {
            if (sorted.empty()) {
                cout << original.front() << '\n';
                original.pop();
            } else {
                cout << sorted.top() << '\n';
                sorted.pop();
            }
        } else {
            while (!original.empty()) {
                sorted.push(original.front());
                original.pop();
            }
        }
    }

    return 0;
}


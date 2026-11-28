#include <iostream>
#include <queue>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n, d;
    cin >> n >> d;
    d %= n;

    queue<int> q;
    for (int i = 0; i < n; i++) {
        int val;
        cin >>  val;
        q.push(val);
    }

    for (int i = 0; i < d; i++) {
        int val = q.front();
        q.pop();
        q.push(val);
    }

    for (int i = 0; i < n; i++) {
        int val = q.front();
        cout << val << ' ';
        q.pop();
    }

    return 0;
}


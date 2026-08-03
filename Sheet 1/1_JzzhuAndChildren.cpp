#include <iostream>
#include <queue>

using namespace std;


int main() {
    int n, m;
    cin >> n >> m;
    queue<pair<int, int>> q;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        q.push({val, i+1});
    }

    int curr = 0;
    while (!q.empty()) {
        curr = q.front().second;
        if(q.front().first > m) {
            auto val = q.front();
            val.first -= m;
            q.push(val);
        }
        q.pop();
    }

    cout << curr << endl;
    return 0;
}

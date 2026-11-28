#include <iostream>
#include <deque>

using namespace std;


int main() {
    int n;
    cin >> n;

    deque<int> result;
    int val;
    cin >> val;
    result.push_back(val); // first input

    for (int i = 2; i <= n; i++) {
        cin >> val;
        if (i % 2 == 0) {
            result.push_front(val);
        } else {
            result.push_back(val);
        }
    }

    for (int x: result) {
        cout << x << " ";
    }
    return 0;
}

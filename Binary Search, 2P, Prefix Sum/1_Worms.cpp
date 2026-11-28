#include <iostream>
#include <algorithm>
#include <vector>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<int> pileEnding(n + 1);
    pileEnding[0] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> pileEnding[i];
        pileEnding[i] += pileEnding[i - 1];
    }

    int m;
    cin >> m;
    while (m--) {
        int label;
        cin >> label;
        auto it = lower_bound(pileEnding.begin(), pileEnding.end(), label);
        if (it != pileEnding.end()) {
            cout << it - pileEnding.begin() << '\n';
        }
    }

    return 0;
}


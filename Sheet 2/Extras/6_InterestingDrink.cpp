#include <iostream>
#include <algorithm>
#include <vector>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<int> prices(n);
    for (int &p: prices) {
        cin >> p;
    }
    sort(prices.begin(), prices.end());

    int q;
    cin >> q;
    while (q--) {
        int budget;
        cin >> budget;
        auto it = upper_bound(prices.begin(), prices.end(), budget);
        cout << it - prices.begin() << '\n';
    }

    return 0;
}




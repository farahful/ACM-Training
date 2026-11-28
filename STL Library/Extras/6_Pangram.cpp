#include <iostream>
#include <cctype>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    if (n < 26) {
        cout << "NO" << '\n';
        return 0;
    }

    int freq[26] = {};
    char c;
    while (cin >> c) {
         c = tolower(c);
            freq[c - 'a']++;
    }

    for (int x: freq) {
        if (x == 0) {
            cout << "NO" << '\n';
            return 0;
        }
    }
    cout << "YES" << '\n';

    return 0;
}


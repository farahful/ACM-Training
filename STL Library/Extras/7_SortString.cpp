#include <iostream>

using namespace std;

// Without using sort() or string (Memory Limit: 4MB)


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    int freq[26] = {};
    char c;
    while (cin >> c) {
        freq[c - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        char ch = i + 'a';
        int count = freq[i];
        while (count--) {
            cout << ch;
        }
    }

    return 0;
}


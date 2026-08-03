#include <iostream>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    char c;
    int freq[26] = {};
    while (cin >> c) {
        freq[c - 'a']++;
    }
    
    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            char ch = i + 'a';
            cout << ch << " : " << freq[i] << '\n';
        }
    }

    return 0;
}


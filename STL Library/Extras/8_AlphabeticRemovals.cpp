#include <iostream>
#include <vector>


using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int freq[26] = {};
    for (char c: s) {
        freq[c - 'a']++;
    }
    for (int i = 0; i < 26; i++) {
        if (freq[i] < k) {
            k -= freq[i];
            freq[i] = 0;
        }
        else {
            freq[i] -= k;
            break;
        }
    }
    vector<bool> deleted(n, false);
    for (int i = n-1; i >= 0; i--) {
        char c = s[i];
        if (freq[c - 'a'] > 0) {
            freq[c - 'a']--;
        } else {
            deleted[i] = true;
        }
    }

    for (int i = 0; i < n; i++) {
        if (!deleted[i]) {
            cout << s[i];
        }
    }

    return 0;
}


#include <iostream>
#include <unordered_set>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int pairs;
    cin >> pairs;

    for (int i = 0; i < pairs; i++) {
        string str1, str2;
        cin >> str1 >> str2;
        unordered_set<char> letters(str1.begin(), str1.end());
        bool found = false;
        for (char c: str2) {
            if (letters.find(c) != letters.end()) {
                found = true;
                break;
            }
        }
        if (found) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}


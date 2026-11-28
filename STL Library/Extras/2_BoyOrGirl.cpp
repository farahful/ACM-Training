#include <iostream>
#include <string>
#include <set>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    string username;
    cin >> username;
    set<char> characters;

    for (char c : username) {
        characters.insert(c);
    }

    if (characters.size() % 2 == 0) {
        cout << "CHAT WITH HER!";
    } else {
        cout << "IGNORE HIM!";
    }

    return 0;
}

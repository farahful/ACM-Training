#include <iostream>
#include <algorithm>
#include <set>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    
    int n;
    cin >> n;

    set<string> roots;
    string s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        sort(s.begin(), s.end());
        s.erase(unique(s.begin(), s.end()), s.end());
        roots.insert(s);
    }
    cout << roots.size();

    return 0;
}


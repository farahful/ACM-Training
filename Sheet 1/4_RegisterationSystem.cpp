#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    unordered_map<string, int> database;
    for (int i = 0; i < n; i++) {
        string name;
        cin >> name;
        if (database.find(name) == database.end()) {
            database[name] = 1;
            cout << "OK" << '\n';
        } else {
            int count = database[name];
            string newName = name + to_string(count);
            while (database.find(newName) != database.end()) {
                count++;
                newName = name + to_string(count);
            }
            cout << newName << '\n';
            database[newName] = 1;
            database[name] = count + 1;
        }
    }
    return 0;
}

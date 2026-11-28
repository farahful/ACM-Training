#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int m;
    cin >> m;

    multiset<int> numbers;
    string operation;
    vector<string> answer;

    while (cin >> operation) {
        int num;
        if (operation == "insert") {
            cin >> num;
            numbers.insert(num);
            answer.push_back("insert " + to_string(num));
        }

        else if (operation == "getMin") {
            cin >> num;
            while (!numbers.empty() && num > *numbers.begin()) {
                numbers.erase(numbers.begin());
                answer.push_back("removeMin");
            }
            if (numbers.empty() || num < *numbers.begin()) {
                numbers.insert(num);
                answer.push_back("insert " + to_string(num));
            }
            answer.push_back("getMin " + to_string(num));
        }
        
        else {
            if (numbers.empty()) {
                numbers.insert(0);
                answer.push_back("insert " + to_string(0));
            }
            numbers.erase(numbers.begin());
            answer.push_back("removeMin");
        }
    }

    cout << answer.size() << '\n';
    for (string s: answer) {
        cout << s << '\n';
    }

    return 0;
}


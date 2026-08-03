#include <iostream>
#include <deque>
#include <vector>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    deque<int> negatives, positives, zeroes;
    vector<int> set1, set2, set3;
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        if (val < 0) {
            negatives.push_back(val);
        }
        else if (val > 0) {
            positives.push_back(val);
        } else {
            zeroes.push_back(val);
        }
    }

    set1.push_back(negatives.front());
    negatives.pop_front();

    if (!positives.empty()) {
        set2.push_back(positives.front());
        positives.pop_front();
    } else {
        set2.push_back(negatives.front());
        negatives.pop_front();
        set2.push_back(negatives.front());
        negatives.pop_front();
    }

    while (!negatives.empty()) {
        int val = negatives.front();
        set3.push_back(val);
        negatives.pop_front();
    }
    while (!positives.empty()) {
        int val = positives.front();
        set3.push_back(val);
        positives.pop_front();
    }
    while (!zeroes.empty()) {
        int val = zeroes.front();
        set3.push_back(val);
        zeroes.pop_front();
    }

    printSet(set1);
    printSet(set2);
    printSet(set3);

    return 0;
}

void printSet(vector<int> s) {
    cout << s.size() << ' ';
        for (int x: s) {
            cout << x << ' ';
        }
        cout << '\n';
}
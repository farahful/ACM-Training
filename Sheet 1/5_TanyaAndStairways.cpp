#include <iostream>
#include <vector>

using namespace std;


int main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    vector<int> steps;
    for (int i = 1; i < n; i++) {
        if (numbers[i] == 1) {
            steps.push_back(numbers[i - 1]);
        }
    }
    steps.push_back(numbers[n-1]);

    cout << steps.size() << '\n';
    for (int x: steps) {
        cout << x << ' ';
    }
    return 0;
}

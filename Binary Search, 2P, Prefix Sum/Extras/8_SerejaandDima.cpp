#include <bits/stdc++.h>
#define ll long long
#define int ll

using namespace std;


int32_t main() {
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<int> cards(n);
    for (int i = 0; i < n; i++) {
        cin >> cards[i];
    }

    int* it1 = &cards[0];
    int* it2 = &cards[n - 1];
    pair<int, int> score = {0, 0};
    int turn = 0;

    while (it1 <= it2) {
        int currentCard;
        if (*it1 >= *it2) {
            currentCard = *it1;
            it1++;
        } else {
            currentCard = *it2;
            it2--;
        }

        if (turn == 0) {
            score.first += currentCard;
        } else {
            score.second += currentCard;
        }
        turn = !turn;
    }

    cout << score.first << ' ' << score.second << '\n';
}

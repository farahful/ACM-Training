#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int maxSqrt = 31622;

vector<int> sieve() { // primes up to sqrt(10e9)
    vector<bool> isPrime(maxSqrt + 1, true);
    isPrime[0] = isPrime[1] = false;
    vector<int> primes;
    for (int i = 2; i * i <= maxSqrt; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= maxSqrt; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i <= maxSqrt; i++) {
        if (isPrime[i]) {
            primes.push_back(i);
        }
    }
    return primes;
}

int main() {
    vector<int> primes = sieve();

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        bool found = false;
        unordered_set<int> seen;
        while (n--) {
            int num;
            cin >> num;
            if (found) {
                continue;
            }

            for (int p: primes) {
                if (p * p > num) {
                    break;
                }
                if (num % p == 0) {
                    if (seen.find(p) != seen.end()) {
                        found = true;
                    }
                    seen.insert(p);
                }
                while (num % p == 0) {
                    num /= p;
                }
            }

            if (num > 1) {
                if (seen.find(num) != seen.end()) {
                    found = true;
                }
                seen.insert(num);
            }
        }

        cout << (found ? "YES": "NO") << '\n';
    }
}





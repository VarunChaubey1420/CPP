#include <bits/stdc++.h>
using namespace std;

int NoOfPrime(int n) {
    vector<bool> prime(n + 1, true);

    prime[0] = prime[1] = false;

    for (int i = 2; i * i <= n; i++) {
        if (prime[i]) {
            for (int j = 2 * i; j <= n; j += i) {
                prime[j] = false;
            }
        }
    }

    int count = 0;

    for (auto x : prime) {
        if (x) {
            count++;
        }
    }

    return count;
}

int main() {
    cout << NoOfPrime(24);
}
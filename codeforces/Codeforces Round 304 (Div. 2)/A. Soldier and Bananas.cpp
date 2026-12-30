#include <bits/stdc++.h>

using namespace std;

int main () {
    long long k, n, w;
    cin >> k >> n >> w;

    long long moneyNeeded = 0;
    for (int i = 1 ; i <= w; i++) {
        moneyNeeded += i * k;
    }

    if (n >= moneyNeeded) {
        cout << 0 << '\n';
    } else {
        cout << moneyNeeded - n << '\n';
    }
}
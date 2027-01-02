#include <bits/stdc++.h>

using namespace std;

int main () {
    long long n, k;
    cin >> n >> k;

    bool oddN = n % 2;
    long long base = n / 2 + oddN;
    
    if (k > base) {
        cout << (k - base) * 2;
    } else {
        cout << k * 2 - 1;
    }
    cout << '\n';
}
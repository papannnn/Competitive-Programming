#include <bits/stdc++.h>

using namespace std;

int main () {
    size_t n;
    cin >> n;

    int m = n;
    int digit = 1;
    while (m > 9) {
        digit *= 10;
        m /= 10;
    }

    ++m;
    m *= digit;
    cout << m - n << '\n';
}
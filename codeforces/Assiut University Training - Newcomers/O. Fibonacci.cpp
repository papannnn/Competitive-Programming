#include <bits/stdc++.h>

using namespace std;

int main () {
    int n;
    cin >> n;
    if (n == 1) {
        cout << 0 << '\n';
        return 0;
    } else if (n == 2) {
        cout << 1 << '\n';
        return 0;
    }

    n -= 2;
    size_t a = 0;
    size_t b = 1;
    for (size_t i = 0; i < n; ++i) {
        size_t c = a + b;
        swap(a, b);
        b = c;
    }
    cout << b << '\n';
}
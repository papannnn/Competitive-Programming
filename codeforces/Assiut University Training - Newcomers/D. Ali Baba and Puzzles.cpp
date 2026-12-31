#include <bits/stdc++.h>

using namespace std;

int main () {
    size_t a, b, c, d;
    cin >> a >> b >> c >> d;

    bool res = false;
    res |= a + b - c == d;
    res |= a + b * c == d;
    res |= a - b + c == d;
    res |= a - b * c == d;
    res |= a * b + c == d;
    res |= a * b - c == d;
    if (res) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    cout << '\n';
}
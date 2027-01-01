#include <bits/stdc++.h>

using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;

        int gapA = abs(a - 1);
        int gapB = abs(b - c) + abs(c - 1);

        if (gapA < gapB) {
            cout << 1;
        } else if (gapA > gapB) {
            cout << 2;
        } else {
            cout << 3;
        }
        cout << '\n';
    }
}
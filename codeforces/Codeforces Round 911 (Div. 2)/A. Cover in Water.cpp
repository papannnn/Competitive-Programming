#include <bits/stdc++.h>

using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        int _;
        cin >> _;
        string s;
        cin >> s;

        int hole = 0;
        int counter = 0;
        int maxCounter = 0;
        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '#') {
                counter = 0;
            } else {
                hole++;
                counter++;
                maxCounter = max(maxCounter, counter);
            }
        }

        if (maxCounter > 2) {
            cout << 2 << '\n';
        } else {
            cout << hole << '\n';
        }
    }
}
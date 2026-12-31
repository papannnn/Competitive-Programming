#include <bits/stdc++.h>

using namespace std;

int main () {
    int a, b;
    char c;
    cin >> a >> c >> b;
    bool valid;
    if (c == '=') {
        valid = a == b;
    } else if (c == '<') {
        valid = a < b;
    } else {
        valid = a > b;
    }

    if (valid) {
        cout << "Right" << '\n';
    } else {
        cout << "Wrong" << '\n';
    }
}
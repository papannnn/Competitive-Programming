#include <bits/stdc++.h>

using namespace std;

int main () {
    int n;
    cin >> n;
    while (n--) {
        int div;
        cin >> div;
        if (div >= 1900) {
            cout << "Division 1" << '\n';
        } else if (div <= 1899 && div >= 1600) {
            cout << "Division 2" << '\n';
        } else if (div <= 1599 && div >= 1400) {
            cout << "Division 3" << '\n';
        } else {
            cout << "Division 4" << '\n';
        }
    }
}
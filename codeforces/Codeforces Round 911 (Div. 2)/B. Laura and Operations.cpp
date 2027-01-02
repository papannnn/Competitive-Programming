#include <bits/stdc++.h>

using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        int a, b, c;
        cin >> a >> b >> c;

        int maxVal = max(a, max(b, c));

        bool aValid = (b + c) % 2 == 0;
        bool bValid = (a + c) % 2 == 0;
        bool cValid = (a + b) % 2 == 0;

        cout << aValid << " " << bValid << " " << cValid << '\n';
    }
    
}
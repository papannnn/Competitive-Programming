#include <bits/stdc++.h>

using namespace std;

int main () {
    int a, b;
    cin >> a >> b;
    int minVal = min(a, b);
    int maxVal = max(a, b);
    if (maxVal % minVal == 0) {
        cout << "Multiples" << '\n';
    } else {
        cout << "No Multiples" << '\n';
    }
}
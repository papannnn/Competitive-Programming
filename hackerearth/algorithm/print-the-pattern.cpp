#include <bits/stdc++.h>

using namespace std;

int main () {
    int n;
    cin >> n;

    bool isBackward = true;
    int maxVal = 1;
    int lowestVal = 1;

    for (int i = 1; i <= n; i++) {

        if (isBackward) {
            for (int i = maxVal; i >= lowestVal; --i) {
                cout << i << " ";
            }
            cout << '\n';
        } else {
            for (int i = lowestVal; i <= maxVal; ++i) {
                cout << i << " ";
            }
            cout << '\n';
        }

        isBackward = !isBackward;
        lowestVal = maxVal + 1;
        maxVal += i + 1;

    }

}
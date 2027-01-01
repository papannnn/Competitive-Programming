#include <bits/stdc++.h>

using namespace std;

int main () {
    int n;
    cin >> n;
    bool isHard = false;
    while (n--) {
        bool i;
        cin >> i;
        isHard |= i;
    }
    
    if (isHard) {
        cout << "HARD";
    } else {
        cout << "EASY";
    }
    cout << '\n';
}
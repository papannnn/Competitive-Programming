#include <bits/stdc++.h>

using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);

        int twoOrMore = 0;
        int threeOrMore = 0;
        for (auto& val : arr) {
            cin >> val;
            if (val >= 2) {
                twoOrMore++;
            }

            if (val >= 3) {
                threeOrMore++;
            }
        }

        string res = twoOrMore > 1 || threeOrMore > 0 ? "YES" : "NO";
        cout << res << '\n';
    }
}
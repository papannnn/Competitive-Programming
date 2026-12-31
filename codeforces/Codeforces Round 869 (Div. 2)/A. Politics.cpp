#include <bits/stdc++.h>

using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<string> v(n);
        for (string& s : v) {
            cin >> s;
        }

        vector<bool> kicked(n);
        for (size_t i = 0; i < k; ++i) {
            char vote = v[0][i];
            for (size_t j = 1; j < n; ++j) {
                if (v[j][i] != vote) {
                    kicked[j] = true;
                }
            }
        }

        int res = 0;
        for (size_t i = 0; i < kicked.size(); ++i) {
            res += !kicked[i];
        }
        cout << res << '\n';
    }
}
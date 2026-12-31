#include <bits/stdc++.h>
#include <numeric>

using namespace std;

int main () {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> v(n);
        for (auto &num : v) {
            cin >> num;
        }

        long long res = v[0];
        for (auto &num : v) {
            res = gcd(res, num);
        }
        cout << v.back() / res << '\n';
    }
}
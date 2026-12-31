#include <bits/stdc++.h>

using namespace std;

int main () {
    size_t n, m;
    cin >> n >> m;
    int digit1 = n % 10;
    int digit2 = m % 10;
    cout << digit1 + digit2 << '\n';
}
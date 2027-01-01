#include <bits/stdc++.h>

using namespace std;

int main () {
    int n;
    cin >> n;
    
    bool isPrime = true;
    for (int i = 2; i * i <= n; ++i) {
        isPrime &= n % i != 0;
    }
    
    if (isPrime) {
        cout << "YES";
    } else {
        cout << "NO";
    }
    cout << '\n';
}
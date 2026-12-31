#include <bits/stdc++.h>

using namespace std;

int main () {
    string _, name1, name2;
    cin >> _ >> name1;
    cin >> _ >> name2;

    string res = name1 == name2 ? "ARE Brothers" : "NOT";
    cout << res << '\n';
}
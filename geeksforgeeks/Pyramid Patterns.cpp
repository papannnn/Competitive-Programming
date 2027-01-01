#include <bits/stdc++.h>

using namespace std;

class Solution {
  public:
    void printPyramid(int n) {
        for (int i = 0; i < n; ++i) {
            
            for (int j = 0; j < n - i - 1; ++j) {
                cout << ' ';
            }
            
            cout << '*';
            
            for (int j = 0; j < i; ++j) {
                cout << '*';
            }

            for (int j = 0; j < i; ++j) {
                cout << '*';
            }
            cout << '\n';
        }
    }
};

int main () {
    Solution solution;
    int n;
    cin >> n;
    solution.printPyramid(n);
}
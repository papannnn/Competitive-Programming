#include <iostream>
using namespace std;
int main() {
	int num;
	cin >> num;
    
    for (int i = 0; i < num; i++) {
        cout << "*";
    }
    cout << '\n';

    for (int i = num - 2; i >= 1; --i) {
        for (int j = 0; j < i; ++j) {
            cout << ' ';
        }
        cout << "*\n";
    }

    for (int i = 0; i < num; i++) {
        cout << "*";
    }
    cout << '\n';
}
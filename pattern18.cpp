#include <iostream>
using namespace std;

void print7(int n) {
    for (int i = 0; i < n; i++) {
        for (char ch = 'E' - i; ch <= 'E'; ch++) {
            cout << ch;
        }
        cout << '\n';
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        print7(n);
        cout << '\n';
    }

    return 0;
}
/*
E
DE
CDE
BCDE
*/
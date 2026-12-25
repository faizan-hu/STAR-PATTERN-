#include <iostream>
using namespace std;

void print14(int n) {
    for (int i = 1; i <= n; i++) {
        for (char ch ='A'; ch <= 'A'+i; ch++) {
            cout << ch;
        }
        cout << endl;
    }
}

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;

        print14(n);
        cout << endl;
    }

    return 0;
}
/*
AB
ABC
ABCD
ABCDE
ABCDEF
*/
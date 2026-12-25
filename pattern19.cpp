#include <iostream>
using namespace std;

void print19(int n) {

    // Upper half
    for (int i = 0; i < n; i++) {

        // Stars
        for (int j = 0; j < n - i; j++) {
            cout << "*";
        }

        // Spaces
        for (int j = 0; j < 2 * i; j++) {
            cout << " ";
        }

        // Stars
        for (int j = 0; j < n - i; j++) {
            cout << "*";
        }

        cout << '\n';
    }

    // Lower half
    for (int i = n - 1; i >= 0; i--) {

        // Stars
        for (int j = 0; j < n - i; j++) {
            cout << "*";
        }

        // Spaces
        for (int j = 0; j < 2 * i; j++) {
            cout << " ";
        }

        // Stars
        for (int j = 0; j < n - i; j++) {
            cout << "*";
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
        print19(n);
        cout << '\n';
    }

    return 0;
}
/*
**************
******  ******
*****    *****
****      ****
***        ***
**          **
*            *
*            *
**          **
***        ***
****      ****
*****    *****
******  ******
**************
*/
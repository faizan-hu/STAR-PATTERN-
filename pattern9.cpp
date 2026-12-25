#include <iostream>
using namespace std;

void print7(int n) {
    for (int i = 0; i < n; i++) {

        // Spaces
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // Stars
        for (int j = 0; j < 2 * i + 1; j++) {
            cout << "*";
        }

        cout << '\n';
    }
}


void print8(int n) {
    for (int i = 0; i < n; i++) {

        // Spaces
        for (int j = 0; j < i; j++) {
            cout << " ";
        }

        // Stars
        for (int j = 0; j < 2*n-(2*i+1); j++) {
            cout << "*";
        }

        cout << '\n';
    }
}

int main() {
    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n;
        cin >> n;

        print7(n);
        print8(n);
        cout << endl;
    }

    return 0;
}
/*
     *
    ***
   *****
  *******
 *********
***********
***********
 *********
  *******
   *****
    ***
     *
*/
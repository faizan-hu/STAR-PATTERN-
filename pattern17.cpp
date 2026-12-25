#include <iostream>
using namespace std;

void print7(int n) {
    for (int i = 0; i < n; i++) {

        // Spaces
        for (int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // Characters
        char ch = 'A';
        int breakpoint = (2 * i + 1) / 2;

        for (int j = 1; j <= 2 * i + 1; j++) {
            cout << ch;

            if (j <= breakpoint)
                ch++;
            else
                ch--;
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
    A
   ABA
  ABCBA
 ABCDCBA
ABCDEDCBA
*/
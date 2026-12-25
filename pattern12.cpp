#include <iostream>
using namespace std;

void print12(int n) {
    int space = 2 * (n - 1);

    for (int i = 1; i <= n; i++) {

        // Increasing numbers
        for (int j = 1; j <= i; j++) {
            cout << j;
        }

        // Spaces
        for (int j = 1; j <= space; j++) {
            cout << " ";
        }

        // Decreasing numbers
        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        cout << '\n';
        space -= 2;
    }
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        print12(n);
        cout << '\n';
    }

    return 0;
}
/*
1          1
12        21
123      321
1234    4321
12345  54321
123456654321
*/
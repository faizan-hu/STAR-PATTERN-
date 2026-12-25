#include <iostream>
using namespace std;

void print6(int n) {
    for (int i = 1; i <=n; i++) {
        for (int j = 1; j <=n- i+1; j++) {
            cout <<j<<" ";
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

        print6(n);
        cout << endl;
    }

    return 0;
}
/*1 2 3 4 5 6 7 8 9 
1 2 3 4 5 6 7 8 
1 2 3 4 5 6 7 
1 2 3 4 5 6 
1 2 3 4 5 
1 2 3 4 
1 2 3 
1 2 
1*/
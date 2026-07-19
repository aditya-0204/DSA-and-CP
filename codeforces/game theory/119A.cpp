#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b, n;
    cin >> a >> b >> n;

    bool simonTurn = true;

    while (true) {
        if (simonTurn) {
            int g = gcd(a, n);

            if (g > n) {
                cout << 1;
                break;
            }

            n -= g;
        } else {
            int g = gcd(b, n);

            if (g > n) {
                cout << 0;
                break;
            }

            n -= g;
        }

        if (n == 0) {
            cout << (simonTurn ? 0 : 1);
            break;
        }

        simonTurn = !simonTurn;
    }
}
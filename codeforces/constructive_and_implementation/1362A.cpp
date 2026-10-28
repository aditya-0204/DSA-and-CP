#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        if (a == b) {
            cout << 0 << endl;
        }
        else if (a > b) {
            int c = 0;
            while (a > b) {
                if (a % 8 == 0 && a / 8 >= b) {
                    a /= 8;
                    c++;
                }
                else if (a % 4 == 0 && a / 4 >= b) {
                    a /= 4;
                    c++;
                }
                else if (a % 2 == 0 && a / 2 >= b) {
                    a /= 2;
                    c++;
                }
                else {
                    break;
                }
            }
            cout << (a == b ? c : -1) << endl;

        }
        else {
            int c = 0;
            while (a < b) {
                if (a * 8 <= b) {
                    a = a * 8;
                    c++;
                }
                else if (a * 4 <= b) {
                    a = a * 4;
                    c++;
                }
                else if (a * 2 <= b) {
                    a = a * 2;
                    c++;
                }
                else {
                    break;
                }

            }
            cout << (a == b ? c : -1) << endl;
        }
    }

}
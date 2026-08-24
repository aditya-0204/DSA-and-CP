#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;
        if (x != y && y != z && z != x) {
            cout << "NO" << endl;
        }
        else {
            int a = 1;
            int b = 1;
            int c = 1;
            if (x == z) {
                b = z;
                a = min(x, y);
                if (y > b) {
                    cout << "NO" << endl;
                }
                else {
                    cout << "YES" << endl;
                    cout << a << " " << b << " " << c << endl;
                }

            }
            else if (y == z) {
                c = z;
                a = min(x, y);
                if (x > c) {
                    cout << "NO" << endl;
                }
                else {
                    cout << "YES" << endl;
                    cout << a << " " << b << " " << c << endl;
                }
            }
            else if (x == y) {
                a = x;
                c = min(y, z);
                if (z > a) {
                    cout << "NO" << endl;
                }
                else {
                    cout << "YES" << endl;
                    cout << a << " " << b << " " << c << endl;
                }

            }
            


        }
    }

}
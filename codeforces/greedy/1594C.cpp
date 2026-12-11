#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        char c;
        cin >> n >> c;
        string s;
        cin >> s;
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (s[i] != c) {
                ok = false;
                break;
            }
        }
        if (ok) {
            cout << 0 << endl;
            continue;
        }
        int x = -1;
        for (int i = n / 2 + 1; i <= n; i++) {
            if (s[i - 1] == c) {
                x = i;
                break;
            }
        }
        if (x != -1) {
            cout << 1 << endl;
            cout << x << endl;
        } 
        else {
            cout << 2 << endl;
            cout << n << " " << n - 1 << endl;
        }
    }

    return 0;
}

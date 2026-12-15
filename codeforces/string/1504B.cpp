#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string s, s2;
        cin >> n >> s >> s2;
        vector<bool> op(n), can_flip(n, false);
        int c0 = 0, c1 = 0;
        for (int i = 0; i < n; i++) {
            op[i] = (s[i] != s2[i]);
            if (s[i] == '0') c0++;
            else c1++;
            if (c0 == c1) can_flip[i] = true;
        }
        bool flipped = false;
        bool possible = true;
        for (int i = n - 1; i >= 0; i--) {
            bool current_op = op[i];
            if (flipped) {
                current_op = !current_op;
            }
            if (current_op) {
                if (!can_flip[i]) {
                    possible = false;
                    break;
                }
                flipped = !flipped;
            }
        }
        if (possible) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}
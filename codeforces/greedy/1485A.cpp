#include <bits/stdc++.h>

using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        int ans = INT_MAX;
        for (int inc = 0; inc <= 32; inc++) {
            if (b + inc == 1) continue;
            int x = a;
            int ops = inc;
            while (x > 0) {
                x /= (b + inc);
                ops++;
            }
            ans = min(ans, ops);
        }
        cout << ans << endl;
    }

    return 0;
}
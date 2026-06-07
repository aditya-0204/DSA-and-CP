#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, h, l;
        cin >> n >> h >> l;
        int small = min(h, l);
        int big = max(h, l);
        int a = 0, b = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x <= small)
                a++;
            else if (x <= big)
                b++;
        }
        int ans = min(a, b);
        a -= min(a, b);
        ans += a / 2;

        cout << ans << '\n';
    }
}
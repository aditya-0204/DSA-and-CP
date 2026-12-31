#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector < int > a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    vector < int > pos(n + 1);
    for (int i = 0; i < n; i++) {
        pos[b[i]] = i;
    }
    int mx = -1;
    int ans = 0;
    for (int i = 0; i < n; i++) {
        int exit_idx = pos[a[i]];
        if (exit_idx < mx) {
            ans++;
        } else {
            mx = exit_idx;
        }
    }
    cout << ans << "\n";
    return 0;
}
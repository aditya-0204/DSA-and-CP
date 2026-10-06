#include <bits/stdc++.h>

using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector < int > a(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];
        map < int, int > ma, mb;
        int c = 0;
        for (int i = 0; i < n - 1; i++) {
            if (a[i] == a[i + 1]) {
                c++;
            } else {
                ma[a[i]] = max(ma[a[i]], c + 1);
                c = 0;
            }
        }
        ma[a[n - 1]] = max(ma[a[n - 1]], c + 1);
        c = 0;
        for (int i = 0; i < n - 1; i++) {
            if (b[i] == b[i + 1]) {
                c++;
            } else {
                mb[b[i]] = max(mb[b[i]], c + 1);
                c = 0;
            }
        }
        mb[b[n - 1]] = max(mb[b[n - 1]], c + 1);
        int maxi = 0;
        for (auto it: ma) {
            int val = it.first;
            maxi = max(maxi, ma[val] + mb[val]);
        }
        cout << maxi << endl;
    }
    return 0;
}
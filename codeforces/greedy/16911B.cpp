
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        map<int, int> mp;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            mp[arr[i]]++;
        }
        bool cond = false;
        for (auto it : mp) {
            if (it.second == 1) {
                cond = true;
                break;
            }
        }
        if (cond) {
            cout << -1 << '\n';
            continue;
        }
        vector<int> perm(n);
        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n && arr[j] == arr[i]) {
                j++;
            }
            for (int k = i; k < j - 1; k++) {
                perm[k] = k + 2;
            }
            perm[j - 1] = i + 1;

            i = j;
        }
        for (int x : perm) {
            cout << x << " ";
        }
        cout << '\n';
    }
    return 0;
}

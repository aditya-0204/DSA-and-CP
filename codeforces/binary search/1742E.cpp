#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        vector < long long > arr(n);
        long long sum = 0;
        vector < long long > prefixmax;
        int maxi = INT_MIN;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            sum += x;
            arr[i] = sum;
            maxi = max(maxi, x);
            prefixmax.push_back(maxi);
        }
        vector < int > que(q);
        for (int i = 0; i < q; i++) {
            cin >> que[i];
            int l = 0, r = n - 1;
            int ind = -1;
            while (l <= r) {
                int mid = l + (r - l) / 2;
                if (prefixmax[mid] <= que[i]) {
                    ind = mid;
                    l = mid + 1;
                }
                else {
                    r = mid - 1;
                }

            }
            if (ind == -1) cout << 0 << " ";
            else cout << arr[ind] << " ";
        }
        cout << endl;

    }

}
#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        vector < long long > arr(n);
        long long maxi = INT_MIN;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];

        }
        long long l = 1, r = 2e18, ans = 0;
        while (l <= r) {
            long long mid = l + (r - l) / 2;
            long long need = 0;
            for (int i = 0; i < n; i++) {
                if (arr[i] < mid) {
                    need += mid - arr[i];
                }
                if (need > k) {
                    break;
                }
            }
            if (need <= k) {
                ans = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        cout << ans << endl;

    }

}
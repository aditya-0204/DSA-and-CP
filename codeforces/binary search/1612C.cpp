#include <bits/stdc++.h>
using namespace std;
long long findsqrt(long long k) {
    long long low = 0LL, high = 3e9, ans = 0;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (mid * mid <= k) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        long long first_half = n * (n + 1) / 2;
        long long total = n * n;
        if (k <= first_half) {
            long long m = (-1 + findsqrt(1 + 8 * k)) / 2;
            if (m * (m + 1) / 2 < k) m++;
            cout << m << "\n";
        } else if (k >= total) {
            cout << 2 * n - 1 << "\n";
        } else {
            long long rem = total - k;
            long long s = (-1 + findsqrt(1 + 8 * rem)) / 2;
            cout << (2 * n - 1) - s << "\n";
        }
    }
    return 0;
}
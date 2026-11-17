
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long x, n;
        cin >> x >> n;
        long long q = n / 4;
        long long r = n % 4;
        long long ans = 4 * q * q + q;
        if (r >= 1) {
            ans += (4 * q + 1);
        }
        long long rest = 0;

        __int128 total = (__int128)n * (n + 1) / 2;
        __int128 positive = total - ans;
        __int128 answer;

        if (x % 2 != 0) {
            answer = (__int128)x + ans - positive;
        }
        else {
            answer = (__int128)x - ans + positive;
        }

        cout << (long long)answer << '\n';
    }

    return 0;
}

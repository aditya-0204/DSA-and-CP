#include <bits/stdc++.h>

using namespace std;

int main() {
    const int MAX = 100000;
    vector < int > spf(MAX + 1);

    for (int i = 0; i <= MAX; i++) {
        spf[i] = i;
    }
    for (int i = 2; i * i <= MAX; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= MAX; j += i) {
                if (spf[j] == j) {
                    spf[j] = i;
                }
            }
        }
    }
    int n;
    cin >> n;
    vector < int > a(n);
    for (int & x: a) {
        cin >> x;
    }
    vector < int > dp(MAX + 1, 0);
    int ans = 1;
    for (int x: a) {
        vector < int > factors;
        while (x > 1) {
            int p = spf[x];
            factors.push_back(p);

            while (x % p == 0) {
                x /= p;
            }
        }
        int best = 1;
        for (int p: factors) {
            best = max(best, dp[p] + 1);
        }
        for (int p: factors) {
            dp[p] = max(dp[p], best);
        }
        ans = max(ans, best);
    }
    cout << ans << '\n';

    return 0;
}.
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n), b(n), c(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];
        for (int i = 0; i < n; i++)
            cin >> c[i];
        const long long NEG = -1e18;
        vector<vector<long long>> dp(n + 1, vector<long long>(8, NEG));
        dp[0][0] = 0;
        for (int i = 0; i < n; i++)
        {
            for (int mask = 0; mask < 8; mask++)
            {
                if (dp[i][mask] == NEG)
                    continue;
                dp[i + 1][mask] = max(dp[i + 1][mask], dp[i][mask]);
                if (!(mask & 1))
                {
                    dp[i + 1][mask | 1] =
                        max(dp[i + 1][mask | 1], dp[i][mask] + a[i]);
                }
                if (!(mask & 2))
                {
                    dp[i + 1][mask | 2] =
                        max(dp[i + 1][mask | 2], dp[i][mask] + b[i]);
                }
                if (!(mask & 4))
                {
                    dp[i + 1][mask | 4] =
                        max(dp[i + 1][mask | 4], dp[i][mask] + c[i]);
                }
            }
        }

        cout << dp[n][7] << endl;
    }
}

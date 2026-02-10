#include <bits/stdc++.h>
using namespace std;
// memoization
int cal(int i, int j, vector<vector<int>> &dp, string s, string t)
{
    if (j < 0)
        return 1;
    if (i < 0)
        return 0;
    if (dp[i][j] != -1)
        return dp[i][j];

    if (s[i] == t[j])
    {
        return dp[i][j] = cal(i - 1, j - 1, dp, s, t) + cal(i - 1, j, dp, s, t);
    }
    else
    {
        return dp[i][j] = cal(i - 1, j, dp, s, t);
    }
}
int main()
{
    string s,t;
    cin>>s>>t;

    int n = s.length();
    int m = t.length();
    vector<vector<int>>dp2(n,vector<int>(m,-1)); // memoization
    // tabulation
    vector<vector<double>> dp(n + 1, vector<double>(m + 1, 0));
    for (int i = 0; i <= n; i++)
        dp[i][0] = 1;
    for (int j = 1; j <= m; j++)
        dp[0][j] = 0;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            if (s[i - 1] == t[j - 1])
            {
                dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j];
            }
            else
            {
                dp[i][j] = dp[i - 1][j];
            }
        }
    }
    cout<<(int)dp[n][m];
    // return cal(n-1,m-1,dp,s,t);
}
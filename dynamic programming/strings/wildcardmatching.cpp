#include <bits/stdc++.h>
using namespace std;
bool cal(int i, int j, string &s, string &p, vector<vector<int>> &dp)
{
    if (i < 0 && j < 0)
        return true;
    if (j < 0 && i >= 0)
        return false;
    if (i < 0 && j >= 0)
    {
        for (int a = 0; a <= j; a++)
        {
            if (p[a] != '*')
                return false;
        }
        return true;
    }
    if (dp[i][j] != -1)
        return dp[i][j];

    if (s[i] == p[j] || p[j] == '?')
        return dp[i][j] = cal(i - 1, j - 1, s, p, dp);
    if (p[j] == '*')
        return dp[i][j] = cal(i - 1, j, s, p, dp) | cal(i, j - 1, s, p, dp);
    return dp[i][j] = false;
}
int main()
{
    string s, p;
    cin >> s >> p;
    int n = s.length();
    int m = p.length();
    vector<vector<int>> dp(n, vector<int>(m, -1));
    cout << cal(n - 1, m - 1, s, p, dp);
    return 0;
}
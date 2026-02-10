#include <bits/stdc++.h>
using namespace std;
string cal(string s1, string s2, vector<vector<int>> &dp)
{
    int n = s1.length();
    int m = s2.length();
    for (int i = 1; i <= s1.length(); i++)
    {
        for (int j = 1; j <= s2.length(); j++)
        {
            if (s1[i - 1] == s2[j - 1])
            {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            }
            else
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
        }
    }
    int i = n, j = m;
    string ans = "";
    while (i > 0 && j > 0)
    {
        if (s1[i - 1] == s2[j - 1])
        {
            ans += s1[i - 1];
            i--;
            j--;
        }
        else if (dp[i - 1][j] > dp[i][j - 1])
        {
            ans += s1[i - 1];
            i--;
        }
        else if (dp[i][j - 1] >= dp[i - 1][j])
        {
            ans += s2[j - 1];
            j--;
        }
    }
    while (i > 0)
    {
        ans += s1[i - 1];
        i--;
    }
    while (j > 0)
    {
        ans += s2[j - 1];
        j--;
    }
    reverse(ans.begin(), ans.end());
    return ans;
}
int main()
{
    string str1;
    cin >> str1;
    string str2;
    cin >> str2;
    vector<vector<int>> dp(str1.length() + 1, vector<int>(str2.length() + 1, 0));
    cout << cal(str1, str2, dp);
}
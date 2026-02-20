#include <bits/stdc++.h>
using namespace std;
int cal(int ind, int buy, vector<int> &prices, vector<vector<vector<int>>> &dp, int cap)
{
    int n = prices.size();
    if (cap == 0)
        return 0;
    if (ind == n)
        return 0;
    int profit = 0;
    if (dp[ind][buy][cap] != -1)
        return dp[ind][buy][cap];
    if (buy)
    {
        profit = max(-prices[ind] + cal(ind + 1, 0, prices, dp, cap), 0 + cal(ind + 1, 1, prices, dp, cap));
    }
    else
    {
        profit = max(prices[ind] + cal(ind + 1, 1, prices, dp, cap - 1), 0 + cal(ind + 1, 0, prices, dp, cap));
    }
    return dp[ind][buy][cap] = profit;
}
int main()
{
    vector<int> prices = {7, 13, 2, 1, 3, 4};
    // vector<vector<vector<int>>> dp(prices.size(), vector<vector<int>>(2, vector<int>(3, -1)));
    // cout << cal(0, 1, prices, dp, 2);

    vector<vector<vector<int>>> dp(prices.size() + 1, vector<vector<int>>(2, vector<int>(3, 0)));
    for (int ind = prices.size() - 1; ind >= 0; ind--)
    {
        for (int buy = 0; buy < 2; buy++)
        {
            for (int cap = 0; cap < 3; cap++)
            {
                if (cap == 0)
                    continue;
                if (buy)
                {
                    dp[ind][buy][cap] = max(-prices[ind] + dp[ind + 1][0][cap], 0 + dp[ind + 1][1][cap]);
                }
                else
                {
                    dp[ind][buy][cap] = max(prices[ind] + dp[ind + 1][1][cap - 1], 0 + dp[ind + 1][0][cap]);
                }
            }
        }
    }
    cout << dp[0][1][2];
    return 0;
}
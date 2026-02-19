#include <bits/stdc++.h>
using namespace std;
int cal(int ind, int buy, vector<int> &prices, vector<vector<int>> &dp)
{
    int n = prices.size();
    if (ind == n)
        return 0;
    int profit = 0;
    if (dp[ind][buy] != -1)
        return dp[ind][buy];
    if (buy)
    {
        profit = max(-prices[ind] + cal(ind + 1, 0, prices, dp), 0 + cal(ind + 1, 1, prices, dp));
    }
    else
    {
        profit = max(prices[ind] + cal(ind + 1, 1, prices, dp), 0 + cal(ind + 1, 0, prices, dp));
    }
    return dp[ind][buy] = profit;
}
int main()
{
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    // vector<vector<int>> dp(prices.size(), vector<int>(2, -1));
    vector<vector<int>> dp(prices.size()+1, vector<int>(2, 0));
    // cout<<cal(0,1,prices,dp);

    // tabulation

    cout << "tabulation" << endl;
    int profit = 0;
    for (int i = prices.size() - 1; i >= 0; i--)
    {
        for (int j = 0; j < 2; j++)
        {
            if (j)
            {
                profit = max(-prices[i] + dp[i + 1][0], 0 + dp[i + 1][1]);
            }
            else
            {

                profit = max(prices[i] + dp[i + 1][1], dp[i + 1][0]);
            }
            dp[i][j] = profit;
        }
    }
    cout << dp[0][1] << endl;
    return 0;
}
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
int main(){
    vector<int>prices = {7,1,5,3,6,4};
    vector<vector<int>>dp(prices.size(),vector<int>(2,-1));
    cout<<cal(0,1,prices,dp);
    return 0;
}
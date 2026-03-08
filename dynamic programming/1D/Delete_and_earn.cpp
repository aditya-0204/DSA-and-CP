#include <bits/stdc++.h>
using namespace std;
int cal(vector<int> &nums, vector<int> &dp, int i)
{
    if (i < 0)
        return 0;
    if (dp[i] != -1)
        return dp[i];
    ;
    int pick = nums[i] + cal(nums, dp, i - 2);
    int not_pick = cal(nums, dp, i - 1);
    return dp[i] = max(pick, not_pick);
}
int main()
{
    vector<int>nums ={2,2,3,3,3,4};
    int maxi = *max_element(nums.begin(), nums.end());
    vector<int> dp(maxi + 1, -1);
    vector<int> temp(maxi + 1, 0);
    for (int x : nums)
    {
        temp[x] += x;
    }

    cout << cal(temp, dp, maxi);
}
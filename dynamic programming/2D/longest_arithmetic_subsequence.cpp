
#include <bits/stdc++.h>
using namespace std;

// recursion
int recursion(int index, int prev_ind, int diff, vector<int> &nums, int length)
{
    if(index == nums.size())
    {
        return 0;
    }

    int take = 0;

    if(prev_ind == -1)
    {
        take = 1 + recursion(index + 1, index, diff, nums, length + 1);
    }
    else if(length == 1)
    {
        take = 1 + recursion(index + 1, index, nums[index] - nums[prev_ind], nums, length + 1);
    }
    else if(nums[index] - nums[prev_ind] == diff)
    {
        take = 1 + recursion(index + 1, index, diff, nums, length + 1);
    }

    int not_take = recursion(index + 1, prev_ind, diff, nums, length);

    return max(take, not_take);
}

// memoization
int memoization(int ind, int prev_ind, vector<int> &nums, vector<vector<int>> &memo)
{
    if(ind == nums.size())
    {
        return 0;
    }

    if(memo[ind][prev_ind + 1] != -1)
    {
        return memo[ind][prev_ind + 1];
    }

    int ans = 2;
    int diff = nums[ind] - nums[prev_ind];

    for(int k = 0; k < prev_ind; k++)
    {
        if(nums[prev_ind] - nums[k] == diff)
        {
            ans = max(ans, 1 + memoization(prev_ind, k, nums, memo));
        }
    }

    return memo[ind][prev_ind + 1] = ans;
}

// tabulation
int tabulation(vector<int>&nums){
    vector<vector<int>>tabu(nums.size(),vector<int>(1001,1));
    int ans = 2;
    for(int i = 0;i<nums.size();i++){
        for(int j = 0;j<i;j++){
            int diff = nums[i]-nums[j];
            int index = diff + 500;
            tabu[i][index] = max(tabu[i][index],1+tabu[j][index]);
            ans = max(ans,tabu[i][index]);
        }
    }
    return ans;
}
int main()
{
    vector<int> nums = {9, 4, 7, 2, 10};

    int length = recursion(0, -1, 0, nums, 0);
    cout << length << endl;

    int n = nums.size();

    vector<vector<int>> memo(n, vector<int>(n, -1));

    int ans = min(2, n);

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            ans = max(ans, memoization(j, i, nums, memo));
        }
    }

    cout << ans << endl;
}

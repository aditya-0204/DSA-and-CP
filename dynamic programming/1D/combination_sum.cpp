#include<bits/stdc++.h>
using namespace std;
int cal(vector<int>&nums,int target, vector<int>&dp){
        if(target==0) return 1;
        if(target<0) return 0;
        if(dp[target]!=-1) return dp[target];
        int pick = 0;
        for(int i = 0;i<nums.size();i++){
            pick+=cal(nums,target-nums[i],dp);
        }
        return dp[target] = pick;
    }
    int main() {
        vector<int>nums = {1,2,3};
        int target = 4;
        int n = nums.size();
        vector<int>dp(target+1,-1); // why we create a dp of target + 1 because we can take any no any no of time
        // so the table is independent of indexs of original nums ...i.e. only the target is going to decrease
        cout<<cal(nums,target,dp);
    }
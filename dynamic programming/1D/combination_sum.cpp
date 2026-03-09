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
    int combinationSum4(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int>dp(target+1,-1);
        return cal(nums,target,dp);
    }
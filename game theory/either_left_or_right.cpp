#include<bits/stdc++.h>
using namespace std;
// using recursion to find the maximum difference between the two players
int solve(int l,int r, vector<int>&arr){
    if(l==r){
        return arr[l];
    }
    int takeleft = arr[l] - solve(l+1,r,arr);
    int takeright = arr[r] - solve(l,r-1,arr);
    return max(takeleft,takeright);
}

// using  memoization to find the maximum difference between the two players
int memoization(int l,int r, vector<int>&arr,vector<vector<int>>&dp){
    if(l==r){
        return arr[l];
    }
    if(dp[l][r]!=-1){
        return dp[l][r];
    }
    int takeleft = arr[l] - memoization(l+1,r,arr,dp);
    int takeright = arr[r] - memoization(l,r-1,arr,dp);
    return dp[l][r] = max(takeleft,takeright);
}

// using tabulation to find the maximum difference between the two players
int tabulation(vector<int>&arr){
    int n = arr.size();
    vector<vector<int>>dp(n,vector<int>(n,0));
    for(int i = 0;i<n;i++){
        dp[i][i] = arr[i];
    }
    for(int len = 2;len<=n;len++){
        for(int i = 0;i<=n-len;i++){
            int j = i+len-1;
            dp[i][j] = max(arr[i] - dp[i+1][j], arr[j] - dp[i][j-1]);
        }
    }
    return dp[0][n-1];
}

int main(){
    vector<int>arr = {1,2,3,4,5};
    int diff = tabulation(arr);
    vector<vector<int>>dp(arr.size(),vector<int>(arr.size(),-1));
    cout<<memoization(0,arr.size()-1,arr,dp);
    cout<<diff<<endl;
    (diff>=0)?cout<<"Alice":cout<<"Bob";
}
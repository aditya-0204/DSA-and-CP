#include<bits/stdc++.h>
using namespace std;
//recursive approach
int cal(int target,vector<int>&arr,int n){
    if(target==0) return true;
    if(n==0) return false;
    int notTake=cal(target,arr,n-1);
    int take=false;
    if(arr[n-1]<=target){
        take=cal(target-arr[n-1],arr,n-1);
    }
    return take||notTake;
}
//memoization approach
int cal1(int target,vector<int>&arr,int n,vector<vector<bool>>&dp){
    if(target==0) return true;
    if(n==0) return false;
    if(dp[n][target]!=false) return dp[n][target];
    int notTake=cal1(target,arr,n-1,dp);
    int take=false;
    if(arr[n-1]<=target){
        take=cal1(target-arr[n-1],arr,n-1,dp);
    }
    return dp[n][target]=take||notTake;
}
//tabulation approach
int cal2(int target,vector<int>&arr,int n){
    vector<vector<bool>>dp(n+1,vector<bool>(target+1,false));
    for(int i=0;i<=n;i++){
        dp[i][0]=true;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=target;j++){
            int notTake=dp[i-1][j];
            int take=false;
            if(arr[i-1]<=j){
                take=dp[i-1][j-arr[i-1]];
            }
            dp[i][j]=take||notTake;
        }
    }
    return dp[n][target];
}
//space optimized approach
int cal3(int target,vector<int>&arr,int n){
    vector<bool>prev(target+1,false);
    prev[0]=true;
    for(int i=1;i<=n;i++){
        vector<bool>curr(target+1,false);
        curr[0]=true;
        for(int j=1;j<=target;j++){
            int notTake=prev[j];
            int take=false;
            if(arr[i-1]<=j){
                take=prev[j-arr[i-1]];
            }
            curr[j]=take||notTake;
        }
        prev=curr;
    }
    return prev[target];
}
int main(){
    vector<int> arr = {3, 34, 4, 12, 5, 2};
    int n = arr.size();
    cout<<"target:";
    int target;
    cin>>target;
    vector<vector<bool>>dp(n+1,vector<bool>(target+1,false));//for memoization
    // cout<< cal1(target,arr,n,dp);
    cout<< cal2(target,arr,n);
    cout<<endl;
    cout<< cal3(target,arr,n);
    return 0;

}
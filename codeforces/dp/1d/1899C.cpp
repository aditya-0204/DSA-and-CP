#include<bits/stdc++.h>
using namespace std;
int memoization(int ind,vector<int>&arr, vector<int>&dp){
    if(ind==0) return arr[0];
    if(dp[ind]!=INT_MIN) return dp[ind];
    int maxi = INT_MIN;
    if(abs(arr[ind]%2)!=abs(arr[ind-1]%2)){
        dp[ind] = max(arr[ind],arr[ind] + memoization(ind-1,arr,dp));
    }
    else{
        dp[ind] = arr[ind];
    }
    return dp[ind];
    
}
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        for(int i = 0;i<n;i++){
            cin>>arr[i];
        }
        vector<int>dp(n,INT_MIN);
        int ans = INT_MIN;
        for(int i = n-1;i>=0;i--){
            ans = max(ans,memoization(i,arr,dp));
        }
        cout<<ans<<endl;
    }

}
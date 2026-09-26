#include<bits/stdc++.h>
using namespace std;
void lis(vector<int>&dp,vector<int>&count,vector<int>&arr){
    int n = arr.size();
    for(int i =0;i<n;i++){
        for(int prev = 0;prev<i;prev++){
            if(arr[prev]<arr[i] && dp[i]<= 1+dp[prev]){
                if(dp[i]<1+dp[prev]){
                    dp[i] = 1+dp[prev];
                    count[i] = count[prev];
                }
                else{
                    count[i]+=count[prev];
                }
            }
        }
    }
}
int main(){
    vector<int>arr = {1,3,5,4,7};
    vector<int>dp(arr.size(),1);
    vector<int>count(arr.size(),1);
    lis(dp,count,arr);
    int maxi = *max_element(dp.begin(),dp.end());
    int ans = 0;
    for(int i=0;i<dp.size();i++){
        if(dp[i]==maxi){
            ans+=count[i];
        }
    }
    cout<<ans<<endl;
}
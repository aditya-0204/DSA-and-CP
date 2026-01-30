#include<bits/stdc++.h>
using namespace std;
int memo(vector<int>&arr,int i,vector<int>&dp){
    if(i==0) return 0;
    if(dp[i]!=-1) return dp[i];
    int left = memo(arr,i-1,dp) + abs(arr[i]-arr[i-1]);
    int right = 0;
    if(i>1){
        right = memo(arr,i-2,dp) + abs(arr[i]-arr[i-2]);
    }
    return dp[i] = min(left,right);

}
int main(){
    vector<int> arr ={30,10,60,10,60,50};
    vector<int>dp(arr.size(),-1);
    cout<<memo(arr,arr.size()-1,dp);
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
// the temperoray array is not the LIS it is just holding the size of the LIS
int longest_increasing_sub(vector<int>&arr){
    vector<int>temp;
    temp.push_back(arr[0]);
    int len = 1;
    for(int i = 0;i<arr.size();i++){
        if(arr[i]>temp.back()){
            temp.push_back(arr[i]);
            len++;
        }
        else{
            int ind = lower_bound(temp.begin(),temp.end(),arr[i]) - temp.begin();
            temp[ind] = arr[i];
        }
    }
    // return temp.size();
    return len; // a little bit faster the temp.size()
}

// memoization

int memo(int i,int prev ,vector<int>&arr,vector<vector<int>>&dp){
    int n = arr.size();

    if(i==n){
        return 0;
    }
    if(dp[i][prev+1]!=-1) return dp[i][prev+1];
    int not_pick = 0 + memo(i+1,prev,arr,dp);
    int pick = 0;
    if(prev==-1||arr[i]>arr[prev]){
        pick = 1+memo(i+1,i,arr,dp);
    }
    return dp[i][prev] = max(pick,not_pick);

}
int main(){
    vector<int>arr = {10, 9, 2, 5, 3, 7, 101, 18};
    vector<vector<int>>dp(arr.size(),vector<int>(arr.size()+1,-1));
    // cout<<memo(0,-1,arr,dp);

    //one another method
    vector<int>dp2(arr.size(),1);
    for(int i = 0;i<arr.size();i++){
        for(int prev = 0;prev<i;prev++){
            if(arr[prev]<arr[i]){
                dp2[i]=  max(1+dp2[prev],dp2[i]);
            }
        }
    }
    cout<<*max_element(dp2.begin(),dp2.end());

    return 0;
}
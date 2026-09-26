#include<bits/stdc++.h>
using namespace std;
// first increase then decrease or just be decrease or just be increase
// step1 -> first we will be checking for increasing  from front
// step2 -> then we will check from the back or we can reverse the order and the call the same function
// then summing both will give me longest bitonic
void LIS(vector<int>&dp,vector<int>&arr){
    int n = arr.size();
    for(int i =0;i<n;i++){
        for(int prev = 0;prev<i;prev++){
            if(arr[prev]<arr[i] && dp[i]< 1+ dp[prev]){
                dp[i] = 1 + dp[prev];
            }
        }
    }
}

int main(){
    vector<int>arr ={1,11,2,10,4,5,2,1};
    int n = arr.size();
    vector<int>dp1(n,1);
    LIS(dp1,arr);
    reverse(arr.begin(),arr.end());
    vector<int>dp2(n,1);
    LIS(dp2,arr);
    int maxi = 0;
    for(int i =0;i<dp1.size();i++){
        if(dp1[i]+dp2[i]>maxi){
            maxi = dp1[i] + dp2[i];
        }
    }
    cout<<maxi-1<<endl;
}
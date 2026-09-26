#include<bits/stdc++.h>
using namespace std;
void printingLIS(vector<int>&arr,vector<int>&dp,vector<int>&hash){
    int maxi = INT_MIN;
    int index =0;
    for(int i =0;i<arr.size();i++){
        for(int prev = 0;prev<i;prev++){
            if(arr[i]%arr[prev]==0 && 1 + dp[prev]>dp[i]){
                dp[i] = 1 + dp[prev];
                hash[i] = prev;
            }
        }
        if(dp[i]>maxi){
            maxi = dp[i];
            index = i;
        }
    }
    vector<int>lis_elements;
    lis_elements.push_back(arr[index]);
    while(hash[index]!=index){
        index = hash[index];
        lis_elements.push_back(arr[index]);

    } // the order is in reverse order
    reverse(lis_elements.begin(),lis_elements.end());
    for(auto it:lis_elements){
        cout<<it<<" ";
    }

}
int main(){
        vector<int> arr = {10, 9, 2, 5, 3, 7, 101, 18};
    vector<int> dp(arr.size(), 1),hash(arr.size());
    for(int i = 0;i<arr.size();i++){
        hash[i] = i;
    }
    // first sort the array 
    sort(arr.begin(),arr.end());
    printingLIS(arr,dp,hash);
    // if 4 is divisible by 1 and 8 is divisible by 4 then indirectly 8 is divisible by 1

}
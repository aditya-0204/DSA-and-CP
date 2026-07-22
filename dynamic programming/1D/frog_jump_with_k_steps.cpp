#include<bits/stdc++.h>
using namespace std;
// method 1: memoization
int memoization(vector<int>&arr,int n,vector<int>&memo,int k){
    if(n==0){
        return 0;
    }
    if(n==1){
        return abs(arr[1]-arr[0]);
    }
    if(memo[n]!=-1){
        return memo[n];
    }
    int min_cost = INT_MAX;
    for(int i = 1;i<=k && n-i>=0;i++){
        int cost = abs(arr[n]-arr[n-i])+memoization(arr,n-i,memo,k);
        min_cost = min(min_cost,cost);
    }
    memo[n] = min_cost;
    return memo[n];
}
// method 2: tabulation
int tabulation(vector<int>&arr,int k){
    vector<int>tabu(arr.size(),0);
    tabu[0] = 0;
    tabu[1] = abs(arr[1]-arr[0]);
    for(int i = 2;i<arr.size();i++){
        int steps = INT_MAX;
        for(int j = 1;j<=k && i-j>=0;j++){
            int jump = abs(arr[i]-arr[i-j])+tabu[i-j];
            steps = min(steps,jump);
        }
        tabu[i] = steps;
    }
    return tabu[arr.size()-1];
}
int main(){
    vector<int>arr  ={2, 1, 3, 5, 4};
    int k = 3;
    vector<int>memo(arr.size()+1,-1);
    cout<<memoization(arr,arr.size()-1,memo,k)<<endl;
    cout<<tabulation(arr,k)<<endl;

    // method 3: space optimization
    int prev1 = 0;
    int prev2 = abs(arr[1]-arr[0]);
    for(int i = 2;i<arr.size();i++){
        for(int j = 1;j<=k && i-j>=0;j++){
            int jump = abs(arr[i]-arr[i-j]) + (j==1 ? prev2 : prev1);
            if(j==1){
                prev2 = min(prev2,jump);
            } else {
                prev1 = min(prev1,jump);
            }
        }
        int left = abs(arr[i]-arr[i-1]) + prev2;
        int right = abs(arr[i]-arr[i-2]) + prev1;
        int curr = min(left,right);
        prev1 = prev2;
        prev2 = curr;
    }
    cout<<prev2<<endl;
}
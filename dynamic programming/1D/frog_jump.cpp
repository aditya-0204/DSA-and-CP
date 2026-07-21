#include<bits/stdc++.h>
using namespace std;
// method 1: memoization
int memoization(vector<int>&arr,int n,vector<int>&memo){
    if(n==0){
        return 0;
    }
    if(n==1){
        return abs(arr[1]-arr[0]);
    }
    if(memo[n]!=-1){
        return memo[n];
    }
    int left = abs(arr[n]-arr[n-1])+memoization(arr,n-1,memo);
    int right = abs(arr[n]-arr[n-2])+memoization(arr,n-2,memo);
    memo[n] = min(left,right);
    return memo[n];
}
// method 2: tabulation
int tabulation(vector<int>&arr){
    vector<int>tabu(arr.size(),0);
    tabu[0] = 0;
    tabu[1] = abs(arr[1]-arr[0]);
    for(int i = 2;i<arr.size();i++){
        int left = abs(arr[i]-arr[i-1])+tabu[i-1];
        int right = abs(arr[i]-arr[i-2])+tabu[i-2];
        tabu[i] = min(left,right);
    }
    return tabu[arr.size()-1];
}
int main(){
    vector<int>arr  ={2, 1, 3, 5, 4};
    vector<int>memo(arr.size()+1,-1);
    cout<<memoization(arr,arr.size()-1,memo)<<endl;
    cout<<tabulation(arr)<<endl;

    // method 3: space optimization
    int prev1 = 0;
    int prev2 = abs(arr[1]-arr[0]);
    for(int i = 2;i<arr.size();i++){
        int left = abs(arr[i]-arr[i-1]) + prev2;
        int right = abs(arr[i]-arr[i-2]) + prev1;
        int curr = min(left,right);
        prev1 = prev2;
        prev2 = curr;
    }
    cout<<prev2<<endl;
}
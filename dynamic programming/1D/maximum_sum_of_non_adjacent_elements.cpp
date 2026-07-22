#include<bits/stdc++.h>
using namespace std;
int memoization(vector<int>&arr,int n,vector<int>&memo){
    if(n==0){
        return arr[0];
    }
    if(n==1){
        return max(arr[0], arr[1]);
    }
    if(memo[n]!=-1){
        return memo[n];
    }
    int pick = arr[n] + memoization(arr,n-2,memo);
    int notPick = memoization(arr,n-1,memo);
    memo[n] = max(pick,notPick);
    return memo[n];
}
// method 2: tabulation
int tabulation(vector<int>&arr){
    vector<int>tabu(arr.size(),0);;
    tabu[0] = arr[0];
    tabu[1] = max(arr[0], arr[1]);
    for(int i = 2;i<arr.size();i++){
        int pick = arr[i] + tabu[i-2];
        int notpick = tabu[i-1];
        tabu[i] = max(pick,notpick);
    }
    return tabu[arr.size()-1];
}
int main(){
    vector<int>arr = {2, 1, 4, 9};
    vector<int>memo(arr.size()+1,-1);
    cout<<memoization(arr,arr.size()-1,memo)<<endl;
    cout<<tabulation(arr)<<endl;

    // space optimization
    int prev1 = arr[0];
    int prev2 = max(arr[0], arr[1]);
    for(int i = 2;i<arr.size();i++){
        int pick = arr[i]+prev1;
        int notpick = prev2;
        int curr = max(pick,notpick);
        prev1 = prev2;
        prev2 = curr;
    }
    cout<<prev2<<endl;
}
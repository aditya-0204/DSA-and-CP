#include<bits/stdc++.h>
using namespace std;
// memoization
int memoization(int ind,vector<int>&arr, vector<int>&memo,int n,int k){
    if(ind==n) return 0;
    if(memo[ind]!=-1) return memo[ind];
    int ans = 0;
    int max_ans  = 0;
    for(int i =0;i<k && ind+i<n;i++){
       ans= max(ans,arr[ind+i]);
        int a1 = ans*(i+1)+ memoization(ind+i+1,arr,memo,n,k);
        max_ans = max(a1,max_ans);
    }
    return memo[ind] = max_ans;
}
// tabulation
int tabulation(int n,int k,vector<int>&arr){
    vector<int>tabu(n+1,0);
    for(int i =n-1;i>=0;i--){
        int max_ans = 0;
        int ans  = 0;
        for(int j = 0;j<k && i+j<n;j++){
            ans = max(ans,arr[i+j]);
            int current = ans*(j+1) + tabu[i+j+1];
            max_ans = max(current,max_ans);
        }
        tabu[i] =  max_ans;
    }
    return tabu[0];
}
int main(){
    vector<int>arr = {1,15,7,9,2,5,10};
    int k = 3;
    int n = arr.size();
    vector<int>memo(n,-1);
    cout<<memoization(0,arr,memo,n,k)<<endl;
    cout<<tabulation(n,k,arr);
}
#include<bits/stdc++.h>
using namespace std;
// Recursion
int count(int i,int j,vector<vector<int>>&a){
    int n = a.size();
if(j<0||j>=n) return -1e9;
    if(i==0) return a[0][j];
    int up = a[i][j] + count(i-1,j,a);
    int  ld = a[i][j] + count(i-1,j-1,a);
    int rd = a[i][j] + count(i-1,j+1,a);
    return max(up,max(ld,rd));
}
// memoization
int count1(int i,int j,vector<vector<int>>&a,vector<vector<int>>&dp){
    int n = a.size();
if(j<0||j>=n) return -1e9;
    if(i==0) return a[0][j];
    if(dp[i][j]!=-1) return dp[i][j];
    int up = a[i][j] + count1(i-1,j,a,dp);
    int  ld = a[i][j] + count1(i-1,j-1,a,dp);
    int rd = a[i][j] + count1(i-1,j+1,a,dp);
    return dp[i][j] = max(up,max(ld,rd));
}

//tabulisation bottom up

int main(){
    vector<vector<int>> a = {{1,2,3},{4,5,6},{7,8,9}};
    // vector<vector<int>>dp(a.size(),vector<int>(a.size(),-1)); for memo
    vector<vector<int>>dp(a.size(),vector<int>(a.size(),0));  // for tabulsation
    // cout<< count1(a.size()-1,a.size()-1,a,dp);
    for(int j = 0;j<a.size();j++) dp[0][j]=a[0][j];
    for(int i = 1;i<a.size();i++){
        for(int j = 0;j<a.size();j++){
            int ld = 0;
            int rd = 0;
            int up = a[i][j]+dp[i-1][j];
           if(j-1>=0) ld = a[i][j]+dp[i-1][j-1];
            if(j+1<a.size()) rd = a[i][j]+dp[i-1][j+1];
            dp[i][j] = max(up,max(ld,rd));
        }
    }
    int ans = 0;
    for(int j=0;j<a.size();j++){
        ans = max(ans,dp[a.size()-1][j]);
    }
    return 0;
    
    // Recursion  instead of moving from top to bottom we are moving bottom to top
    
    //leetcode problem - 

}
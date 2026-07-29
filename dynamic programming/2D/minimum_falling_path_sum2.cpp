#include<bits/stdc++.h>
using namespace std;
// recursion
int recursion(int i,int j,vector<vector<int>>&arr){
    int n = arr.size();
    if(j<0 || j>=n) return 1e9;
   if(i==0) return arr[0][j];
    int best = INT_MAX;
    for(int k = 0;k<n;k++){
        if(k==j)continue;
        best = min(best,recursion(i-1,k,arr));
    }
    return arr[i][j]+best;
}

// memoization
int memoization(int i,int j,vector<vector<int>>&arr,vector<vector<int>>&memo){
    int n= arr.size();
    // if(j<0 || j>=n){
    //     return 1e9;
    // }
    if(i==0) return arr[0][j];
    int best = INT_MAX;
    if(memo[i][j]!=-1) return memo[i][j];
    for(int k =0;k<n;k++){
        if(k==j) continue;
        best =min(best,memoization(i-1,k,arr,memo));
    }
    return memo[i][j] = best+arr[i][j];
}

// tabulation
int tabulation(vector<vector<int>>&arr,vector<vector<int>>&tabu){
    int n = arr.size();
    for(int j =0;j<n;j++){
        tabu[0][j] = arr[0][j];
    }
    for(int i =1;i<n;i++){
        for(int j =0;j<n;j++){
            int best = INT_MAX;
            for(int k= 0;k<n;k++){
                if(k==j){
                    continue;
                }
                best = min(best,tabu[i-1][k]);
            }
            tabu[i][j] = best+arr[i][j];
        }
    }
    int ans = INT_MAX;
    for(int j = 0;j<n;j++){
        ans = min(ans,tabu[n-1][j]);
    }
    return ans;
}
int main(){
    vector<vector<int>> arr = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int n = arr.size();
    int recurr = INT_MAX;
    for(int j =0;j<n;j++){
        recurr = min(recurr,recursion(n-1,j,arr));
    }
    cout<<recurr<<endl;
    vector<vector<int>>memo(n,vector<int>(n,-1));
    int memoans = INT_MAX;
    for(int j =0;j<n;j++){
        memoans = min(memoans,memoization(n-1,j,arr,memo));
    }
    cout<<memoans<<endl;

    vector<vector<int>>tabu(n,vector<int>(n,0));
    cout<<tabulation(arr,tabu)<<endl;

    // space optimisation
    vector<int>optimised(n,0);
    for(int j =0;j<n;j++){
        optimised[j] = arr[0][j];
    }
    for(int i =0;i<n;i++){
        vector<int>temp(n,0);
        for(int j =0;j<n;j++){
            int best = INT_MAX;
            if(i==0){
                temp[j] = optimised[j];
                continue; 
            }
            for(int k =0;k<n;k++){
                if(k==j) continue;
                best = min(best,optimised[k]);
            }
            temp[j]  = best + arr[i][j];
        }
        optimised = temp;
    }
    int optimisedans = INT_MAX;
    for(int j =0;j<n;j++){
        optimisedans = min(optimisedans,optimised[j]);
    }
    cout<<optimisedans<<endl;
}
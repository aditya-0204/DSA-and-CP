#include<bits/stdc++.h>
using namespace std;
// recurrsion

int recursion(vector<vector<int>>&grid,int i,int j){
    if(i==0 && j==0) return grid[0][0];
    if(i<0 || j<0) return INT_MAX; // if we return 0 then it will always give 0 result on comparing
    int left = recursion(grid,i,j-1);
    int up = recursion(grid,i-1,j);
    return grid[i][j] + min(left,up);
}
// memoization

int memoization(int n,int m, vector<vector<int>>&grid,vector<vector<int>>&memo){
    if(n==0 && m ==0) return grid[0][0];
    if(n<0 || m<0) return INT_MAX;
    if(memo[n][m]!=-1) return memo[n][m];
    int left = INT_MAX;
    int up = INT_MAX;
    if(n>0) up = memoization(n-1,m,grid,memo);
    if(m>0) left = memoization(n,m-1,grid,memo);
    return (memo[n][m] = grid[n][m] + min(up,left));
}

// tabulation
int tabulation(int n,int m,vector<vector<int>>&grid,vector<vector<int>>&tabu){
    tabu[0][0] = grid[0][0];
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(i==0 && j==0){
                continue;
            }
            int left =INT_MAX;
            int up = INT_MAX;
            if(j>0) left = tabu[i][j-1];
            if(i>0) up  = tabu[i-1][j];
            tabu[i][j] = grid[i][j] + min(left,up);
        }
    }
    return tabu[n-1][m-1];
}
int main(){
    vector<vector<int>>grid = {{1,3,1},{1,5,1},{4,2,1}};
    int n = grid.size();
    int m = grid[0].size();
    cout<<recursion(grid,n-1,m-1)<<endl;
    vector<vector<int>>memo(n,vector<int>(m,-1));
    cout<<memoization(n-1,m-1,grid,memo)<<endl;
    vector<vector<int>>tabu(n,vector<int>(m,0));
    cout<<tabulation(n,m,grid,tabu)<<endl;

    //space optimisation
    vector<int>optimised(m,INT_MAX);
    for(int i= 0;i<n;i++){
        vector<int>temp(m,INT_MAX);
        for(int j = 0;j<m;j++){
            if(i==0 && j==0){
                temp[0] = grid[0][0];
                continue;
            } 
            int left = INT_MAX;
            int up = INT_MAX;
            if(i>0) up = optimised[j];
            if(j>0) left = temp[j-1];
            temp[j] = grid[i][j] + min(left,up);
        }
        optimised = temp;
    }
    cout<<optimised[m-1]<<endl;
}
#include<bits/stdc++.h>
using namespace std;
//recurrence
int recurrence(int i,int j,vector<vector<int>>&obstacle){
    if(i<0|| j<0) return 0;
    if(i>=0 && j>=0 && obstacle[i][j]==1) return 0;
    if(i==0 && j==0) return 1;
    int left = recurrence(i,j-1,obstacle);
    int up = recurrence(i-1,j,obstacle);
    return left+up;
}

// memoization
int memoization(int i ,int j, vector<vector<int>>&memo,vector<vector<int>>&obstacle){
    if(i<0||j<0) return 0;
    if(i>=0 && j>=0 && obstacle[i][j]==1) return 0;
    if(i==0 && j==0) return 1;
    if(memo[i][j]!=-1){
        return memo[i][j];
    }
    int left = memoization(i,j-1,memo,obstacle);
    int up = memoization(i-1,j,memo,obstacle);
    return memo[i][j] = left+up;
}

// tabulation
int tabulation(int n,int m, vector<vector<int>>&tabu,vector<vector<int>>&obstacle){
    if(obstacle[0][0]==1) return 0;
    tabu[0][0] = 1;

    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            if(obstacle[i][j]==1){
                tabu[i][j] = 0;
                continue;
            }
            if(i==0 && j==0) continue;
            int left = 0;
            int up = 0;
            if(i>0 && obstacle[i][j]!=1) up = tabu[i-1][j];
            if(j>0 && obstacle[i][j]!=1) left = tabu[i][j-1];
            tabu[i][j] = left+up;
        }
    }
    return tabu[n-1][m-1];
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>obstacle = {{0,0,0},{0,1,0},{0,0,0}};
    cout<<recurrence(n-1,m-1,obstacle)<<endl;
    vector<vector<int>>memo(n,vector<int>(m,-1));
    cout<<memoization(n-1,m-1,memo,obstacle)<<endl;
    vector<vector<int>>tabu(n,vector<int>(m,0));
    cout<<tabulation(n,m,tabu,obstacle)<<endl;

    //space optimised

    vector<int>optimised(m,0);
    for(int i = 0;i<n;i++){
        vector<int>temp(m,0);
        for(int j = 0;j<m;j++){
            if(obstacle[i][j]==1){
                temp[j] = 0;
                continue;
            }
            if(i==0 && j==0){
                temp[j] = 1;
                continue; 
            }
            int left = 0;
            int up = 0;

            if(j>0) left = temp[j-1];
            if(i>0) up = optimised[j];
            temp[j] = left+up;
        }
        optimised = temp;

    }
    cout<<optimised[m-1]<<endl;
}
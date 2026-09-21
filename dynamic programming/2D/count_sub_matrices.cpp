#include<bits/stdc++.h>
using namespace std;
int memoization(int i, int j,vector<vector<int>>&matrix,vector<vector<int>>&memo){
    int n = matrix.size();
    int m = matrix[0].size();
    if(i==0 && j==0){
        if(matrix[0][0]==1){
            return memo[i][j] = 1;
        }
    }
    if(memo[i][j]!=-1){
        return memo[i][j];
    }
    int dia = 0;
    int left = 0;
    int up = 0;
    if(matrix[i][j]==1){
        if(i>0 && j>0){
            dia = memoization(i-1,j-1,matrix,memo);
        }
        if(j>0){
            left = memoization(i,j-1,matrix,memo);
        }
        if(i>0){
            up = memoization(i-1,j,matrix,memo);
        }
        memo[i][j] = 1 + min({dia,left,up});
    }
    else{
        return memo[i][j] = 0;
    }
    return memo[i][j];
}
int tabulation(vector<vector<int>>&matrix,vector<vector<int>>&tabu){
    int m = matrix.size();
    int n = matrix[0].size();
    int ans = 0;
    for(int i =0;i<m;i++){
        for(int j = 0;j<n;j++){
            if(matrix[i][j]==1){
                if(i==0 || j ==0){
                    tabu[i][j] = 1;
                }
                else  tabu[i][j] = 1 + min({tabu[i-1][j-1],tabu[i-1][j],tabu[i][j-1]});
                ans+=tabu[i][j];
            }
        }
    }
    return ans; 
}
int main(){
    vector<vector<int>>matrix =
{
  {0,1,1,1},
  {1,1,1,1},
  {0,1,1,1}
};
int m = matrix.size();
int n = matrix[0].size();
vector<vector<int>>memo(m,vector<int>(n,-1));
int sum = 0;
for(int i =0;i<m;i++){
    for(int j  =0;j<n;j++){
        memoization(i,j,matrix,memo);
        sum+=memo[i][j];
    }
}
cout<<"Memoisation"<<sum<<endl;

vector<vector<int>>tabu(m,vector<int>(n,0));
cout<<"tabulation: "<<tabulation(matrix,tabu)<<endl;
return 0;
}
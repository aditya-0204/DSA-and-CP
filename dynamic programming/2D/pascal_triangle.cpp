#include<bits/stdc++.h>
using namespace std;
int memoization(int n,int r,vector<vector<int>>&memo){
    if(r==0||r==n) return 1;
    if(memo[n][r]!=-1) return memo[n][r];
    return memo[n][r] = memoization(n-1,r-1,memo) + memoization(n-1,r,memo);
}
// tabulation
vector<vector<int>> tabulation(int n){
    vector<vector<int>>tabu(n);
    for(int i = 0;i<n;i++){
        tabu[i].resize(i+1,0);
        for(int j  =0;j<=i;j++){
            if(j==0||j==i){
                tabu[i][j] = 1;
            }
            else{
                tabu[i][j] = tabu[i-1][j-1] + tabu[i-1][j];
            }
        }
    }
    return tabu;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>>memo(n);
    for(int i = 0;i<n;i++){
        memo[i].resize(i+1,-1);
    }
    for(int i = 0;i<n;i++){
        for(int j =0;j<=i;j++){
            memo[i][j] = memoization(i,j,memo);
        }
    }
    vector<vector<int>>tabu = tabulation(n);
    for(int i =0;i<tabu.size();i++){
        for(int j = 0;j<tabu[i].size();j++){
            cout<<tabu[i][j]<<" ";
        }
        cout<<endl;
    }

}
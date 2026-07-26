#include<bits/stdc++.h>
using namespace std;
// reccurence
int reccurence(vector<vector<int>>&arr,int i,int j){
    int n = arr.size();
    if(i==n-1) return arr[n-1][j];
    int down = reccurence(arr,i+1,j);
    int digonal = reccurence(arr,i+1,j+1);
    return arr[i][j] + min(down,digonal);
}
// memoization
int memoization(int i,int j, vector<vector<int>>&arr,vector<vector<int>>&memo){
    int n = arr.size();
    if(i==n-1) return arr[n-1][j];
    if(memo[i][j]!=-1) return memo[i][j];
    int down = memoization(i+1,j,arr,memo);
    int digonal = memoization(i+1,j+1,arr,memo);
    return memo[i][j] = arr[i][j]+ min(down,digonal);

}
// tabulation
int tabulation(int n,int m,vector<vector<int>>&arr,vector<vector<int>>&tabu){
    for(int j =0;j<arr.size();j++){
        tabu[n-1][j] = arr[n-1][j];
    }
    for(int i = n-2;i>=0;i--){
        for(int j = i;j>=0;j--){
            int down = tabu[i+1][j];
            int digonal = tabu[i+1][j+1];
            tabu[i][j] = arr[i][j]+ min(down,digonal);
        }
    }
    return tabu[0][0];
}
int main(){
    vector<vector<int>> arr = {{2},{3,4},{6,5,7},{4,1,8,3}};
    int n = arr.size();
    cout<<reccurence(arr,0,0)<<endl;
    vector<vector<int>>memo(n,vector<int>(n,-1));
    cout<<memoization(0,0,arr,memo)<<endl;
    vector<vector<int>>tabu(n,vector<int>(n,0));
    cout<<tabulation(n,n,arr,tabu)<<endl;
    return 0;
}
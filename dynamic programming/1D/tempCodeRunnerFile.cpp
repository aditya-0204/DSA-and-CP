#include<bits/stdc++.h>
using namespace std;
// recursion
int recursion(int i,vector<vector<int>>&arr){
    int take = 0;
    int not_take = 0;
    if(i>=arr.size()) return 0;
    if(i<arr.size()){
        take = arr[i][0]+ recursion(i+arr[i][1]+1,arr);
    }
    if(i<arr.size()){
        not_take = recursion(i+1,arr);
    }
    return max(take,not_take);
}
int memoization(int i,vector<vector<int>>&arr,vector<int>&memo){
    if(i>=arr.size()) return 0;
    int take = 0;
    int not_take = 0;
    if(memo[i]!=-1)return memo[i];
    if(i<arr.size()){
        take = arr[i][0] + memoization(i+arr[i][1]+1,arr,memo);
    }
    if(i<arr.size()){
        not_take = memoization(i+1,arr,memo);
    }
    memo[i] =  max(take,not_take);
    return memo[i];

}
int tabulation(vector<vector<int>>&arr,vector<int>&tabu){
    for(int i = arr.size()-1;i>=0;i--){
        int take = arr[i][0];
        int not_take = 0;
        if(i+arr[i][1]+1<arr.size())take+= tabu[i + arr[i][1] +1];
        not_take = tabu[i+1];
        tabu[i] = max(take,not_take);
    }
    return tabu[0];
}
int main(){
    vector<vector<int>> arr = {{3,2},{4,3},{4,4},{2,5}};
    int max_rec = recursion(0,arr);
    vector<int>memo(arr.size(),-1);
    cout<<"Recusion : "<<max_rec<<endl;
    cout<<"Memoization: "<<memoization(0,arr,memo)<<endl;
    vector<int>tabu(arr.size()+1,0);
    cout<<"Tabulation: "<<tabulation(arr,tabu)<<endl;


}
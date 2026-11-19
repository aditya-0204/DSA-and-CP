#include<bits/stdc++.h>
using namespace std;
int recursion(vector<int>&arr,vector<int>&cost,int ind){
    if(ind>=arr.size()){
        return 0;
    }
    int take_1 = 0;
    int take_7 = 0;
    int take_30  =0;
    take_1 = cost[0] + recursion(arr,cost,ind+1);
    int j = ind;
    while(j<arr.size() && arr[j]<arr[ind]+7){
        j++;
    }
    take_7 = cost[1] + recursion(arr,cost,j);
    int i = ind;
    while(i<arr.size() && arr[i]<arr[ind]+30){
        i++;
    }
    take_30 = cost[2] + recursion(arr,cost,i);
    return min({take_1,take_7,take_30});
}
//  memoization

int memoization(vector<int>&arr,vector<int>&cost,int ind,vector<int>&memo){
    if(ind>=arr.size()) return 0;
    if(memo[ind]!=-1) return memo[ind];
    int take_1 = 0;
    int take_7 = 0;
    int take_30 = 0;
    take_1 = cost[0] + memoization(arr,cost,ind+1,memo);
    int i = 0;
    while(i<arr.size() && arr[i]<arr[ind]+7){
        i++;
    }
    take_7 = cost[1] + memoization(arr,cost,i,memo);
    int j = 0;
    while(j<arr.size() && arr[j]+arr[ind]+30){
        j++;
    }
    take_30 = cost[2] + memoization(arr,cost,j,memo);
    return memo[ind] = min({take_1,take_7,take_30});
}
int main(){
    vector<int>arr = {1,4,6,7,8,20}, costs = {2,7,15}; // arr represents arr[i]th day you have to travel in the train
    // cost represts arr[0] cost of 1 day arr[1] cost of 7 days and arr[2]  represents 30 day pass
    int ind = 0;
    cout<<recursion(arr,costs,ind)<<endl;
    vector<int>memo(arr.size(),-1);
    cout<<memoization(arr,costs,ind,memo);




}
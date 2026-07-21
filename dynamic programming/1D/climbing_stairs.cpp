#include<bits/stdc++.h>
using namespace std;
// method 1: using memoization
int memoization(int n,vector<int>&arr){
    if(n<=1){
        return 1;
    }
    if(arr[n]!=-1){
        return arr[n];
    }
    arr[n] = memoization(n-1,arr) + memoization(n-2,arr);
    return arr[n];
}

// method 2: using tabulation
int tabulation(int n){
    vector<int>tabu(n+1,0);
    tabu[0] = 1;
    tabu[1] = 1;
    for(int i= 2;i<=n;i++){
        tabu[i] = tabu[i-1]+tabu[i-2];
    }
    return tabu[n];
}
int main(){
    int n;
    cin>>n;
    vector<int>memo(n+1,-1);
    cout<<memoization(n,memo)<<endl;
    cout<<tabulation(n)<<endl;

    // method 3: using space optimization
    int prev1 = 1;
    int prev2 = 1;
    for(int i =2;i<=n;i++){
        int curr = prev1+prev2;
        prev1 = prev2;
        prev2 = curr;
    }
    cout<<prev2<<endl;
}
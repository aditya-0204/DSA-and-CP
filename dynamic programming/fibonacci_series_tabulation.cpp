#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    // vector<int>dp(n+1,-1);
    // dp[0] = 0;
    // dp[1] = 1;
    // for(int i = 2;i<=n;i++){
    //     dp[i] = dp[i-1] + dp[i-2];
    // }
    // for(int i = 0;i<=n;i++){
    //     cout<<dp[i]<<" ";
    // }
    // Time complexity = O(n);
    // Space Complexity = O(n);
    //--> Space complexity optimized
    

    int prev1 = 0;
    int prev2 = 1;
    int current = 0;
    cout<<prev1<<" "<<prev2<<" ";
    for(int i = 2;i<n;i++){
        current = prev1 + prev2;
        prev1 = prev2;
        prev2 = current;
        cout<<current<<" ";
    }
    // cout<<prev<<endl;
    return 0;
}
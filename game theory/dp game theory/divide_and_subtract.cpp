#include<bits/stdc++.h>
using namespace std;
bool tabulation(vector<bool>&dp,int n){
    for(int i = 2;i<=n;i++){
        for(int move = 2;move<=5;move++){
            int next = i/move;
            if(next!=1 && dp[i/move]==0){
                dp[i] = true;
            }
            int next2 = i-move;
            if(next2!=1 && i-move>=0)if(dp[i-move]==0){
                dp[i] = true;
            }
        }
    }
    return dp[n];
}
int main(){
    int n;
    cin>>n;
    vector<bool>dp(n+1,false);
    if(tabulation(dp,n)){
        cout<<"First player wins";
    }
    else{
        cout<<"Second player wins";
    }
}
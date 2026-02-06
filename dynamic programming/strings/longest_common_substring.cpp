#include<bits/stdc++.h>
using namespace std;
int main(){
    string s1;
    cin>>s1;
    string s2;
    cin>>s2;
    int n = s1.length();
    int m = s2.length();
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    // for(int i = 0;i<=n;i++) dp[0][i] = 0;
    // for(int j = 0;j<=m;j++) dp[j][0] =0;
    int ma = INT_MIN;
    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=m;j++){
            if(s1[i-1]==s2[j-1]){
                dp[i][j] = dp[i-1][j-1]+1;
                ma = max(ma,dp[i][j]);
            }
            else {
                dp[i][j] = 0;
            }
        }
    }
    cout<<ma<<endl;


    return 0;
}
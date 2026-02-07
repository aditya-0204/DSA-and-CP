#include<bits/stdc++.h>
using namespace std;

// a substring which is longest and also a palindrome

    int cal(string s,string t,vector<vector<int>>&dp){
        int n  = s.size();
        for(int i =1;i<=n;i++){
            for(int j = 1; j<=n;j++){
                if(s[i-1]==t[j-1]){
                    dp[i][j] = dp[i-1][j-1]+1;
                }
                else{
                    dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
                }
            }
        }
        int i = s.size();
        int j = s.size();
        string lcs ="";
        while(i>0&&j>0){
            if(s[i-1]==t[j-1]){
                lcs+=s[i-1];
                i--;
                j--;
            }
            else if(dp[i-1][j]>dp[i][j-1]){
                i--;
            }
            else{
                j--;
            }
        }
        cout<<lcs<<endl;
        return dp[n][n];
    }
    int main() {
        string s = "aditya";
        vector<vector<int>>dp(s.size()+1,vector<int>(s.size()+1,0));
        string t =s;
        reverse(t.begin(),t.end());
        int ans = cal(s,t,dp);
        cout<<ans<<endl;
    }
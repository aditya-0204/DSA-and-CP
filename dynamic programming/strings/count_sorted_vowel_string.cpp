#include<bits/stdc++.h>
using namespace std;
int memoization(int n,int last_vowel,vector<vector<int>>&memo){
    if(n==0) return 1;
    if(memo[n][last_vowel]!=-1) return memo[n][last_vowel];
    int ans = 0;
    for(int i=0;i<=last_vowel;i++){
        ans+=memoization(n-1,i,memo);
    }
    return memo[n][last_vowel] = ans;
}
// tabulation
int tabulation(int n){
    vector<vector<int>>tabu(n+1,vector<int>(5,0));
    for(int i = 0;i<5;i++){
        tabu[0][i] = 1;
    }
    for(int i= 1;i<=n;i++){
        for(int j = 0;j<=4;j++){
            for(int k = 0;k<=j;k++){
                tabu[i][j]+=tabu[i-1][k];
            }
        }
    }
    return tabu[n][4];
}
//space optimisation

int spaceoptimisation(int n){
    vector<int>opti(5,1);
    for(int i = 1;i<=n;i++){
        vector<int>temp(5);
        for(int j = 0;j<=4;j++){
            for(int k =0;k<=j;k++){
                temp[j]+=opti[k];
            }
        }
        opti = temp;
    }
    return opti[4];
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>> dp(n+1,vector<int>(5,-1)); // dp[i][j] = number of strings of length i that end with the j-th vowel
    // 0-a,1-e,2-i,3-o,4-u;
    cout<<memoization(n,4,dp)<<endl;
    cout<<tabulation(n)<<endl;
    cout<<spaceoptimisation(n);
}
#include <bits/stdc++.h>
using namespace std;

// memoization
long long memoization(vector<int>&dp,int n){
    if(n==0) return 1;
    if(n<0) return 0LL;
    int mod = 1000000000+7;
    if(dp[n]!=-1) return dp[n];
    long long answer = 0;
    for(int i = 1;i<=6;i++){
        answer = (answer + memoization(dp,n-i))%mod;
    }
    return dp[n]=answer;
}
// tabulation
long long tabulation(int n){
    int mod = 1000000000+7;
    vector<int>tabu(n+1);
    tabu[0] = 1;
    for(int j = 1;j<n+1;j++){
        for(int i = 1;i<=6;i++){
            if(j>=i) tabu[j] = (tabu[j] + tabu[j-i])%mod;
        }
    }
    return tabu[n];
}
int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>dp(n+1,-1);
	cout<<memoization(dp,n)<<endl;
    cout<<tabulation(n);

}

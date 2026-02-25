#include<bits/stdc++.h>
using namespace std;

int main() {
    long long n, amount;
    cin >> n >> amount;
    vector<long long> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    const long long INF = 1e9;
    vector<vector<long long>> dp(n, vector<long long>(amount+1, INF));
    for(int amt = 0; amt <= amount; amt++) {
        if(amt % arr[0] == 0)
            dp[0][amt] = amt / arr[0];
    }
    for(int i = 1; i < n; i++) {
        for(int j = 0; j <= amount; j++) {
            long long not_take = dp[i-1][j];
            long long take = INF;
            if(arr[i] <= j)
                take = 1 + dp[i][j - arr[i]];
            dp[i][j] = min(not_take, take);
        }
    }
    if(dp[n-1][amount] >= INF) cout << -1 << endl;
    else cout << dp[n-1][amount] << endl;
    return 0;
}

#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        vector<pair<long long,int>> arr(n);
        for(int i = 0; i < n; i++) {
            cin >> arr[i].first;
            arr[i].second = i;
        }
        sort(arr.begin(), arr.end());
        vector<long long> prefix(n);
        long long sum = 0;
        for(int i = 0; i < n; i++) {
            sum += arr[i].first;
            prefix[i] = sum;
        }
        vector<int> dp(n);
        dp[n-1] = n-1;
        for(int i = n-2; i >= 0; i--) {
            if(prefix[i] >= arr[i+1].first) {
                dp[i] = dp[i+1];
            }
            else {
                dp[i] = i;
            }
        }
        vector<int> ans(n);
        for(int i = 0; i < n; i++) {
            ans[arr[i].second] = dp[i];
        }
        for(int i = 0; i < n; i++) {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
}

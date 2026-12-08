
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, s;
        cin >> n >> s;
        vector<int> arr(n);
        int total = 0;
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
            total += arr[i];
        }
        if(total < s) {
            cout << -1 << endl;
            continue;
        }
        int l = 0, r = 0;
        int sum = 0;
        int maxLen = 0;
        while(r < n) {
            sum += arr[r];
            while(sum > s) {
                sum -= arr[l];
                l++;
            }
            if(sum == s) {
                maxLen = max(maxLen, r - l + 1);
            }

            r++;
        }
        cout << n - maxLen << endl;
    }
}

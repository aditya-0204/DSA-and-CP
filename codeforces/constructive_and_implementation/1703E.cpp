#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<string> arr(n);
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        int ans = 0;
        for(int i = 0; i < n/2; i++) {
            for(int j = 0; j < (n+1)/2; j++) {
                int c0 = 0, c1 = 0;
                int a[] = {
                    arr[i][j] - '0',
                    arr[j][n-i-1] - '0',
                    arr[n-i-1][n-j-1] - '0',
                    arr[n-j-1][i] - '0'
                };
                for(int k = 0; k < 4; k++) {
                    if(a[k] == 0) c0++;
                    else c1++;
                }
                ans += min(c0, c1);
            }
        }

        cout << ans << '\n';
    }
}
#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        long long n, x;
        cin >> n >> x;
        vector<long long> arr(n);
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        long long sum = 0;
        long long ans = 0;
        for(int i = 0; i < n; i++) {
            sum += arr[i];
            if(sum > x) {
                break;
            }
            long long cnt = i + 1;
            long long days = (x - sum) / cnt + 1;
            ans +=days;
        }
        cout << ans << endl;
    }

    return 0;
}

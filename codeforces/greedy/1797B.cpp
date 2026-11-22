#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> arr(n*n);
        for(int i = 0; i < n*n; i++) {
            cin >> arr[i];
        }
        int diff = 0;
        for(int i = 0; i < n*n/2; i++) {
            if(arr[i] != arr[n*n-i-1]) {
                diff++;
            }
        }
        if(diff > k) {
            cout << "NO\n";
        }
        else if(n % 2 == 1) {
            cout << "YES\n";
        }
        else if((k - diff) % 2 == 0) {
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }
}
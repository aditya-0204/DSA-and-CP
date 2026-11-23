#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, c;
        cin >> n >> c;
        vector<int> arr(n);
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        vector<int> cost(n);
        for(int i = 0; i < n; i++) {
            cost[i] = (i + 1) + arr[i];
        }
        int ans = 0;
        for(int i = 0; i < n; i++) {
            int first = cost[i];
            vector<int> temp;
            for(int j = 0; j < n; j++) {
                if(j != i) {
                    temp.push_back(cost[j]);
                }
            }
            sort(temp.begin(), temp.end());
            if(first <= c) {
                int rem = c - first;
                int count = 1;
                for(int x : temp) {
                    if(x <= rem) {
                        rem -= x;
                        count++;
                    }
                }
                ans = max(ans, count);
            }
        }
        cout << ans << endl;
    }
}
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> arr(k);
        for (int i = 0; i < k; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        vector<int> diff;
        diff.push_back((arr[0] - 1) + (n - arr[k - 1]));
        for (int i = 1; i < k; i++) {
            diff.push_back(arr[i] - arr[i - 1] - 1);
        }
        sort(diff.begin(), diff.end());
        reverse(diff.begin(), diff.end());
        int save = 0;
        int days = 0;
        for (int i = 0; i < diff.size(); i++) {
            int rem = diff[i] - 2 * days;
            if (rem <= 0) break;
            if (rem <= 2) {
                save++;
                days++;
            } else {
                save += rem - 1;
                days += 2;
            }
        }
        cout << n - save << endl;
    }
}
#include <bits/stdc++.h>
 
using namespace std;
bool possible(vector < int > & arr, long long mid, long long k) {
    int n = arr.size();
    long long need = 0;
    for (int i = n / 2; i < n; i++) {
        if (arr[i] < mid) {
            need += abs(arr[i] - mid);
        }
    }
    if (need <= k) {
        return true;
    }
    return false;
}
 
int main() {
    // your code goes here
    int n;
    cin >> n;
    long long k;
    cin >> k;
    vector < int > arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    long long ans = 0;
    int size = arr.size();
 
    long long low = arr[n / 2], high = 1e10;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (possible(arr, mid, k)) {
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    cout << ans << endl;
 
}
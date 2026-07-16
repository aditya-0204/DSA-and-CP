#include <bits/stdc++.h>

using namespace std;

bool canweplace(vector < int > & arr, int cows, int mid) {
    int cowcount = 1;
    int n = arr.size();
    int last = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] - last >= mid) {
            last = arr[i];
            cowcount++;
        }
        if (cowcount == cows) {
            return true;
        }
    }
    return false;
}
int main() {
    // binary search on min of max or max of min
    vector < int > arr = {
        0,
        3,
        4,
        7,
        10,
        9
    };
    // step1  sort the array 
    sort(arr.begin(), arr.end()); // n log n
    int cows = 4;
    int n = arr.size();
    int low = 1, high = arr[n - 1] - arr[0];
    int ans = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canweplace(arr, cows, mid)) {
            ans = mid;
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    cout << ans << endl;

}
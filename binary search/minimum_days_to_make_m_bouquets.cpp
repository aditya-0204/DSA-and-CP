#include<bits/stdc++.h>

using namespace std;
bool possible(vector < int > & arr, int day, int m, int k) {
    int c = 0;
    int noB = 0;
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] <= day) {
            c++;
        }
        else {
            noB += (c / k);
            c = 0;
        }
    }
    noB += (c / k);
    return (noB >= m);
}
int main() {
    vector < int > bloomDay = {
        7,
        7,
        7,
        7,
        13,
        11,
        12,
        7
    };
    int m = 2;
    int k = 3;
    long long val = m * 1LL * k * 1LL;
    int ans = 0;
    if (val > bloomDay.size()) return -1;
    int mini = * min_element(bloomDay.begin(), bloomDay.end());
    int maxi = * max_element(bloomDay.begin(), bloomDay.end());
    int low = mini, high = maxi;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (possible(bloomDay, mid, m, k)) {
            ans = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    cout << ans;
}
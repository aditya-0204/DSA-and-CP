#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    long long n, d;
    cin >> n >> d;
    vector < int > arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    long long total = 0;
    long long ans1 = 0;
    for (int i = 0; i < n; i++) {

        int temp = arr[i];
        int low = i, high = n - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] - temp <= d) {
                ans1 = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        long long count = ans1-i;
        total+=count*(count-1)/2;
    }
    cout << total << endl;

}
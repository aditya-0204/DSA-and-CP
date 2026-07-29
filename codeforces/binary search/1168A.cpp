#include <bits/stdc++.h>
 
using namespace std;
 
bool possible(int mid, vector < int > & arr, int m) {
    int prev = 0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]<=prev){
            if(prev-arr[i]>mid){
                return false;
            }
        }
        else{
            if(m-arr[i]+prev>mid){
                prev = arr[i];
            }
        }
    }
    return true;
}
int main() {
    // your code goes here
    int n, m;
    cin >> n >> m;
    vector < int > arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int low = 0;
    int high = 300000;
    int ans = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (possible(mid, arr, m)) {
            ans = mid;
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }
    cout << ans << endl;
}
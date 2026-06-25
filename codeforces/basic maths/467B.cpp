#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int n, m, k;
    cin >> n >> m >> k;
    vector < int > arr(m + 1);
    for (int i = 0; i < m + 1; i++) {
        cin >> arr[i];
    }
    int count = 0;
    // for (int i = 0; i < m; i++) {
    //     int check = arr[m];
    //     int cond = 0;
    //     while (arr[i] > 0 || check > 0) {
    //         int bita = arr[i] & 1;
    //         int bitb = check & 1;
    //         if (bita != bitb) {
    //             cond++;
    //         }
    //         arr[i]>>=1;
    //         check>>=1;
    //     }
    //     if (cond <= k) {
    //         count++;
    //     }
    // }

    for(int i =0;i<m;i++){
        if(__builtin_popcount(arr[i]^arr[m]) <=k){
            count++;
        }
    }
    cout<<count<<endl;
}
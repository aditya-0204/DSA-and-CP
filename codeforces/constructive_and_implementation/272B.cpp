#include <bits/stdc++.h>

using namespace std;

// long long compute(long long n) {
//     if (n == 0) return 0;
//     if (n % 2 == 0) {
//         return compute(n / 2);
//     }
//     else {
//         return compute(n / 2) + 1;
//     }
// }


// key observation is if you carefully see the functions it it actually the no of set bits
int main() {
    // your code goes here
    int n;
    cin >> n;
    map<int,int>mp;
    vector < long long > arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        mp[__builtin_popcountll(arr[i])]++;
    }
    
    long long answer = 0;
    for(auto it:mp){
        answer+=(it.second)*(it.second-1)/2;
        
    }
    cout<<answer<<endl;
}
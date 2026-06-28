#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        cout<<floor((sqrtl(2*n-1)-1)/2)<<endl;
    }

}
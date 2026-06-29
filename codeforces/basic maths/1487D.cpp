#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        cout<<floor((sqrtl(2*n-1)-1)/2)<<endl; // this is the optimised solution, instead of finding the triplets,
        // it is observed that for even n, the triplets does not follow the given equation in the quesiton, only for odd,
        // it follws, so instead of finding the triplets, we can find the number of odd numbers less than n, which is equal to floor((sqrt(2*n-1)-1)/2)
    }

}
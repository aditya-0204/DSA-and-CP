
#include <bits/stdc++.h>
using namespace std;
const int N = 30000;
vector<int> primes;
void sieve() {
    vector<bool> isPrime(N + 1, true);
    isPrime[0] = isPrime[1] = false;
    for(int i = 2; i * i <= N; i++) {
        if(isPrime[i]) {
            for(int j = i * i; j <= N; j += i) {
                isPrime[j] = false;
            }
        }
    }
    for(int i = 2; i <= N; i++) {
        if(isPrime[i]) primes.push_back(i);
    }
}
int main() {
    sieve();

    int t;
    cin >> t;

    while(t--) {
        int d;
        cin >> d;
        int p = *lower_bound(primes.begin(), primes.end(), d + 1);
        int q = *lower_bound(primes.begin(), primes.end(), p + d);
        cout << 1LL * p * q << '\n';
    }
    return 0;
}

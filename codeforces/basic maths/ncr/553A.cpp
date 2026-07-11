#include <bits/stdc++.h>

using namespace std;
const long long mod = 1000000007;
vector < long long > fact(2000), invfact(2000);
long long power(long long a, long long b) {
    if (b == 0) return 1;
    long long x = power(a, b / 2);
    if (b % 2 == 0) {
        return (x * x) % mod;
    }
    return ((x * x) % mod * a) % mod;
}

void precompute(){
    fact[0] = 1;
    for(int i =1;i<2000;i++){
        fact[i] = (fact[i-1]*i)%mod;
        
    }
    invfact[2000-1] = power(fact[2000-1],mod-2);
    for(int i = 1998;i>=0;i--){
        invfact[i] = (invfact[i+1]*(i+1))%mod;
    }
}

long long ncr(int n, int r){
    if(r<0||r>n){
        return 0;
    }
    return (((fact[n]*invfact[r])%mod)*invfact[n-r]) %mod;
}
int main() {
    precompute();
    // your code goes here
    int n;
    cin >> n;
    vector < int > arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    long long ans = 1;
    int S =  arr[0];
    for(int i= 1;i<n;i++){
        ans = (ans*ncr(S+arr[i]-1,arr[i]-1))%mod;
        S+=arr[i];
    }
    cout<<ans<<endl;

}
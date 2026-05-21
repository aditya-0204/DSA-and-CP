#include<bits/stdc++.h>
using namespace std;
long long countDivisors(long long n){
    long long ans = 1;
    for(long long i = 2;i*i<=n;i++){
        long long count = 0;
        while(n%i==0){
            n /= i;
            count++;
        }
        ans*=(count+1);
    }
    if(n>1) ans*=2;
    return ans;
}
int main(){
    long long n;
    cin>>n;
    cout<<countDivisors(n)<<endl;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
long long power(long long a, long long  b, long long mod){
    long long ans = 1;
    while(b>0){
        if(b%2==1){
            ans = (ans*a)%mod;
        }
        a = (a*a)%mod;
        b = b/2;
    }
    return ans;
    
}

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int k;
	    cin>>k;
	    cout<<power(n,k,1000000007)<<endl;
	}
	

}

#include <bits/stdc++.h>
using namespace std;

// long long ncr(int n,int r){
//     r  = min(n,n-r);
//     long long ans = 1;
//     for(int i=1;i<=r;i++){
//         ans*=(n-r+i)/i;
//     }
//     return ans;
    
// }
int main() {
	// your code goes here
	int n;
	cin>>n;
	long long ans = powl(2,n+1)-2;
	cout<<ans<<endl;
	

}

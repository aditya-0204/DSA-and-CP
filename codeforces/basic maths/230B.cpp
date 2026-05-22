#include <bits/stdc++.h>
using namespace std;
// long long countDivisors(long long n){
//     long long ans = 1;
//     for(int i =2;i*i<=n;i++){
//         long long count = 0;
//         while(n%i==0){
//             n/=i;
//             count++;
//         }
//         ans*=(count+1);
//     }
//     if(n>1) ans = ans*2;
//     return ans;
// }

int main() {
	// your code goes here
	int n;
	cin>>n;
	
	    vector<bool>prime(10e6+1,true);
	    prime[0] = prime[1] = false;
	    for(int i =2;i*i<=10e6;i++){
	        if(prime[i]){
	            for(int j = i*i;j<=10e6;j+=i){
	                prime[j] = false;
	            }
	        }
	    }
	while(n--){
	    long long a;
	    cin>>a;
	    long long root = sqrt(a);
	    if(root*root==a && prime[root]){
	        cout<<"YES"<<endl;
	    }
	    else cout<<"NO"<<endl;
	}
 
}

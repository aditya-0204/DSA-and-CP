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
	while(n--){
	    long long a;
	    cin>>a;
	    if(countDivisors(a)!=3){
	        cout<<"NO"<<endl;
	    }
	    else cout<<"YES"<<endl;
	}

}

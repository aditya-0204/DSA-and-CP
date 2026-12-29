#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    int k;
	    cin>>k;
	    int ans  = n;
	    for(int i = 1;i*i<=n;i++){
	        if(n%i==0){
	            if(n/i <=k){
	                ans = min(i,ans);
	            }
	            if(i<=k)ans = min(ans,n/i);
	        }
	    }
	    cout<<ans<<endl;
	}

}

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,x,k;
	    cin>>n>>x>>k;
	    int res = x%k;
	    if(k-res + x<=n){
	        cout<<min(res,k-res)<<endl;
	    }
	    else {
	        cout<<res<<endl;
	    }
	    
	}

}

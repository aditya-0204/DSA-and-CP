#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,q;
	    cin>>n>>q;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++) cin>>arr[i];
	    vector<long long>presum(n+1,0);
	    for(int i= 0;i<n;i++){
	        presum[i+1] = presum[i]+arr[i];
	    }
	    for(int i = 0;i<q;i++){
	        int l,r,k;
	        cin>>l>>r>>k;
	        long long total = presum[n]- (presum[r]-presum[l-1])+(r-l+1)*k;
	        if(total%2){
	            cout<<"YES"<<endl;
	        }
	        else cout<<"NO"<<endl;
	    }
	}

}

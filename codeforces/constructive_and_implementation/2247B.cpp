#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    long long m ;
	    cin>>m;
	    if(m<k){
	        cout<<"NO"<<endl;
	        continue;
	    }
	    cout<<"YES"<<endl;
	    vector<long long>ans(n+1);
	    for(int i=0;i<=n;i++){
	        ans[i] = i%k;
	    }
	    for(int i = 1;i<=n;i++){
	        long long mid = (ans[i] - ans[i-1]+m) %m;
	        if(mid==0){
	            mid = m;
	            
	        }
	        cout<<mid<<" ";
	    }
	    cout<<endl;
	    
	}

}

#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    vector<int>a(n);
	    for(int i =0;i<n;i++){
	        cin>>a[i];
	    }
	    vector<int>b(n);
	    for(int i = 0;i<n;i++){
	        cin>>b[i];
	    }
	    vector<pair<int,int>>vp;
	    for(int i =0;i<n;i++){
	        vp.push_back({b[i],a[i]});
	    }
	    sort(vp.begin(),vp.end());
	    long long ans = k;
	    int informed= 1;
	    for(auto it:vp){
	        int cost = it.first;
	        int cap = it.second;
	        if(informed==n) break;
	        if(cost>=k){
	            break;
	        }
	        int left = min(cap, n - informed);
            ans += 1LL * left * cost;
            informed += left;
	    }
	     ans += 1LL*(n-informed)*k;
        cout<<ans<<endl;
	}

}

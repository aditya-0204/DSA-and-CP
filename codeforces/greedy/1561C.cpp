#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<pair<long long ,int>>vp(n);
	    for(int i = 0;i<n;i++){
	        int k;
	        cin>>k;
	        long  long req = 0;
	        for(int  j = 0;j<k;j++){
	            long long a;
	            cin>>a;
	            req = max(req,a-j+1);
	        }
	        vp[i] = {req,k};
	    }
	    sort(vp.begin(),vp.end());
	    long long ans = 0;
	    long long gained = 0;
	    for(int i =0;i<n;i++){
	        long long req = vp[i].first;
	        int k = vp[i].second;
	        ans = max(ans,req-gained);
	        gained+=k;
	    }
	    cout<<ans<<endl;
	}

}

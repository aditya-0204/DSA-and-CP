#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    map<int,int>mp;
	    for(int i =0;i<n;i++){
	        int x;
	        cin>>x;
	        mp[x]++;
	    }
	    int count = 0;
	    for(auto it:mp){
	        count = max(count,it.second);
	    }
	    int ans  = 0;
	    while(count<n){
	        int d = min(n-count,count);
	        ans+=(1+d);
	        count+=d;
	        
	    }
	    cout<<ans<<endl;
	}

}

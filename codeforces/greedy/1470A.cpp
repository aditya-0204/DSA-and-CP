#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,m;
	    cin>>n>>m;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    vector<int>arb(m);
	    for(int i= 0;i<m;i++){
	        cin>>arb[i];
	    }
	    sort(arr.begin(),arr.end());
	    reverse(arr.begin(),arr.end());
	    long long ans = 0;
	    int j = 1;
	    for(int i = 0;i<n;i++){
	        if(j<=m && j<=arr[i]){
	            ans+=arb[j-1];
	            j++;
	        }
	        else{
	            ans+=arb[arr[i]-1];
	        }
	    }
	    cout<<ans<<endl;
	}

}

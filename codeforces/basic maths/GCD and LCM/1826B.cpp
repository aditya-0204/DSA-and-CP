#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    int ans = abs(arr[0]-arr[n-1]);
	    for(int i = 0;i<n/2;i++){
	        int diff = abs(arr[i] - arr[n-1-i]);
	        ans = gcd(ans,diff);
	    }
	    cout<<ans<<endl;
	}

}

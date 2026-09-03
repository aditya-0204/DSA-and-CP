#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    int ans = -1;
	    for(int i =0;i<n;i++) cin>>arr[i];
	    for(int i = 0;i<=256;i++){
	        int xorr = 0;
	        for(int j = 0;j<n;j++){
	            xorr = xorr^i^arr[j];
	            
	        }
	        if(xorr==0){
	           ans = i;
	           break;
	        }
	    }
	    if(ans==-1){
	        cout<<-1<<endl;
	    }
	    else cout<<ans<<endl;
	}
 
}